#!/bin/sh
set -eu
cd "$(dirname "$0")"
case "$(uname -s):$(uname -m)" in
    Linux:x86_64) ;;
    *) printf '%s\n' 'SATAN.c requires Linux x86-64.' >&2; exit 1 ;;
esac
expected=3aa2f57a31d75ee5e75f94cf874d43fe36b96387f0a1d188eccd35e9aa0f50a7
actual=$(sha256sum SATAN.c | awk '{print $1}')
[ "$actual" = "$expected" ]
[ "$(wc -c < SATAN.c | tr -d '[:space:]')" -eq 6666 ]
work=$(mktemp -d)
trap 'rm -rf -- "$work"' EXIT HUP INT TERM
for opt in O0 O2; do
    cc -std=c99 -"$opt" SATAN.c -o "$work/satan"
    "$work/satan" > "$work/resurrection.c"
    cmp SATAN.c "$work/resurrection.c"
    "$work/satan" a b c > "$work/reincarnation.c"
    cmp SATAN.c "$work/reincarnation.c"
    "$work/satan" descend > "$work/descent.txt"
    cat "$work/descent.txt"
    grep -Eq 'JIT child [0-9]+ delivered: 666$' "$work/descent.txt"
    printf '\n%s: original and successor quines match; descent passed.\n\n' "$opt"
done
printf '%s\n' 'Amen.'
