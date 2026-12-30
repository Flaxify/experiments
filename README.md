<p align="center">
  <img src="assets/inferno.jpg" alt="An infernal cathedral descends through nine concentric rings toward a terminal displaying 666" width="100%">
</p>

<p align="center">
  <b>6,666 bytes &nbsp;·&nbsp; 31 empty function bodies &nbsp;·&nbsp; 9 circles &nbsp;·&nbsp; 0 executable statements in those bodies</b>
</p>

<p align="center"><em>Abandon all hope, ye who enter the function declaration.</em></p>

## A descent into the C programming language

SATAN.c is an esoteric programming experiment. It started with the observation that the C subscript operator is commutative (`5[arr]` is equivalent to `arr[5]`), and ended with a self-compiling, self-reproducing quine that computes **666** in dynamically generated native code before reaching the body of `main()`.

Every function body is empty. The computation happens while C evaluates variable-length array (VLA) parameter bounds. The arrays themselves are never allocated as a result of these declarations; array parameters are adjusted to pointers. The bounds, however, can have runtime side effects.

The rules are simple:

- No executable statements inside any function body.
- Every evaluated VLA bound must be one.
- Preserve the exact source: 6,666 bytes, including whitespace.
- Reproduction is bounded to one successor per invocation. This is computational art, not a fork bomb.

## Summon it

On **Linux x86-64** with a GCC-compatible C compiler available as `cc`:

```sh
cc -std=c99 -O2 SATAN.c -o satan
./satan descend
```

A verified execution (process IDs vary):

```text
[VII/VIII] Self-compiled successor: replacing PID 33
[IX] Reborn process: PID 33
[I-IV] Heap-backed Fibonacci: 0 1 1 2 3 5 8 13 21 34 55
[VI] Forging native code: 55 * 12 + 6
[V/VI] JIT child 39 delivered: 666
[IX] All nine circles traversed. All function bodies empty. Amen
```

The same process ID appears twice because `fexecve()` replaces the original process image rather than spawning a new process for the successor. A separate child process runs the generated native code and delivers the result through a pipe.

## The nine circles

<p align="center"><img src="assets/circles.svg" alt="Nine concentric circles labeled Limbo through Treachery, each representing a technique in the program" width="100%"></p>

| Circle | Sin against C |
| :--- | :--- |
| I · Limbo | Runtime side effects in `sizeof` |
| II · Lust | Recursive execution through VLA parameter bounds |
| III · Gluttony | Anonymous function-pointer arrays as a dispatch mechanism |
| IV · Greed | Heap allocation, linked-list mutation, traversal and cleanup |
| V · Wrath | `fork()`, pipes, inter-process communication and child reaping |
| VI · Heresy | JIT generation and execution of x86-64 machine code, with W^X memory protection |
| VII · Violence | Runtime compilation, temporary file removal and `fexecve()` |
| VIII · Fraud | Byte-for-byte self-reproduction through preprocessor stringification |
| IX · Treachery | Every sin combined, dispatched through a backwards array subscript |

## A genuine quine

A normal execution prints its entire source. No source file or executable is read to reproduce it.

```sh
./satan > resurrection.c
cmp SATAN.c resurrection.c
```

With three arguments, it compiles and replaces itself before emitting the same source:

```sh
./satan a b c > reincarnation.c
cmp SATAN.c reincarnation.c
```

Both comparisons succeed. The program also reproduces its own line breaks via a recursive formatter invoked entirely through parameter bounds. The `NL` macro is an intentional part of the quine; do not remove it or reformat the file.

```text
SHA-256
3aa2f57a31d75ee5e75f94cf874d43fe36b96387f0a1d188eccd35e9aa0f50a7
```

To check the source and run both quine tests plus the complete descent at `-O0` and `-O2`:

```sh
sh verify.sh
```

## The native incantation

The heap-backed recursion builds the first eleven Fibonacci numbers, ending in 55. The JIT then emits this 12-byte x86-64 function into a writable memory mapping:

```asm
mov eax, 55
imul eax, eax, 12
add eax, 6
ret
```

The mapping is changed from writable to executable, and the child process runs the generated function. **55 × 12 + 6 = 666.** All of this occurs during parameter-bound evaluation.

## The final betrayal

The entry point is essentially this (formatted here for readability, not as a replacement for the quine):

```c
int main(int argc, char *argv[(
    sizeof(char[(
        ((argc > 1) + (argc > 2) + (argc > 3))[
            (Step[]){emit, replicate, judge, replicate}
        ](argc, NULL), 1
    )]), 1
)]) {}
```

The argument count selects the mode via the reversed subscript. The project ends where it began: `5[arr]`.

## Boundaries

- This is intentionally non-portable Linux x86-64 code using compiler extensions and POSIX/Linux APIs. It does not run natively on ARM64 or Windows.
- The compiler is invoked from `PATH`; use a trusted development environment. The full descent creates a private temporary directory, compiles a successor, removes the temporary files, and replaces the process. The successor allocates executable memory and forks a child. No network connection or persistent installation is required.
- The original was verified on Linux at `-O0` and `-O2`; successful execution and exact quine equality were tested. Not all syscall-failure paths have been exhaustively tested.
- Do not use this as a pattern for production C. The whole point is that the code is needlessly, gloriously cursed.

<p align="center"><em>It all happened before the opening brace.</em></p>
