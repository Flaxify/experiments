#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <spawn.h>
#include <sys/wait.h>
#include <sys/mman.h>
#define NL
#define SATAN(...) const char scripture[] = #__VA_ARGS__; __VA_ARGS__
SATAN(
const char genesis[] = "#define _GNU_SOURCE\n#include <stdio.h>\n#include <stdlib.h>\n#include <string.h>\n#include <unistd.h>\n#include <fcntl.h>\n#include <spawn.h>\n#include <sys/wait.h>\n#include <sys/mman.h>\n#define NL\n#define SATAN(...) const char scripture[] = #__VA_ARGS__; __VA_ARGS__\nSATAN(\n"; NL
extern char **environ; NL
enum { CODE_SIZE = 12, FIB_COUNT = 11 }; NL
typedef struct Coin { unsigned value; struct Coin *next; } Coin; NL
typedef void (*Step)(int, char *); NL
typedef void (*Line)(FILE *, const char *, const char *, char *); NL
typedef void (*Node)(Coin *, char *); NL
typedef void (*Fib)(unsigned, unsigned, unsigned, char *); NL
typedef unsigned (*Oracle)(void); NL
char dir[] = "/tmp/satan-XXXXXX", source[64], binary[64], *created; NL
FILE *file; NL
pid_t compiler, reaped; NL
int status, fd, written, closed, channel[2] = {-1, -1}; NL
ssize_t received; NL
unsigned result; NL
Coin *heap, *fresh; NL
void *page = MAP_FAILED; NL
void transcribe(FILE *, const char *, const char *, char *); NL
void fib(unsigned, unsigned, unsigned, char *); NL
void show(Coin *, char *); NL
void release(Coin *, char *); NL
void lastLine(FILE *out, const char *s, const char *next, NL
char x[(fputs(s, out), fputs(")\n", out), 1)]) {} NL
void nextLine(FILE *out, const char *s, const char *next, NL
char x[(fwrite(s, 1, (size_t)(next - s), out), fputs(" NL\n", out), NL
transcribe(out, next + 4, strstr(next + 4, "\x20NL\x20"), NULL), 1)]) {} NL
void transcribe(FILE *out, const char *s, const char *next, NL
char x[(((Line[]){lastLine, nextLine})[next != NULL](out, s, next, NULL), 1)]) {} NL
void gospel(FILE *out, char x[(fputs(genesis, out), NL
transcribe(out, scripture, strstr(scripture, "\x20NL\x20"), NULL), 1)]) {} NL
void emit(int n, char x[(gospel(stdout, NULL), 1)]) {} NL
void idle(Coin *p, char *x) {} NL
void show(Coin *p, char x[(((Node[]){idle, show})[p->next != NULL](p->next, NULL), NL
printf("%u ", p->value), 1)]) {} NL
void release(Coin *p, char x[(((Node[]){idle, release})[p->next != NULL](p->next, NULL), NL
free(p), 1)]) {} NL
void erase(int n, char x[(created && (unlink(source), unlink(binary), rmdir(dir), created = NULL, 1), 1)]) {} NL
void clean(int n, char x[(erase(0, NULL), NL
heap != NULL && (release(heap, NULL), heap = NULL, 1), NL
page != MAP_FAILED && (munmap(page, CODE_SIZE), page = MAP_FAILED, 1), NL
channel[0] >= 0 && (close(channel[0]), channel[0] = -1, 1), NL
channel[1] >= 0 && (close(channel[1]), channel[1] = -1, 1), 1)]) {} NL
void perish(int n, char x[(clean(0, NULL), fputs("The abyss rejected this invocation.\n", stderr), exit(EXIT_FAILURE), 1)]) {} NL
void victory(int n, char x[(printf("[V/VI] JIT child %d delivered: %u\n", n, result), NL
clean(0, NULL), puts("[IX] All nine circles traversed. All function bodies empty. Amen"), 1)]) {} NL
void child(int n, char x[(close(channel[0]), result = ((Oracle)page)(), NL
_exit(write(channel[1], &result, sizeof result) != sizeof result), 1)]) {} NL
void parent(int n, char x[(close(channel[1]), channel[1] = -1, NL
received = read(channel[0], &result, sizeof result), close(channel[0]), channel[0] = -1, NL
reaped = waitpid((pid_t)n, &status, 0), ((Step[]){perish, victory})[ NL
received == sizeof result && reaped == (pid_t)n && WIFEXITED(status) && WEXITSTATUS(status) == 0 && result == 666](n, NULL), 1)]) {} NL
void divide(int n, char x[(((Step[]){perish, child, parent})[(n >= 0) + (n > 0)](n, NULL), 1)]) {} NL
void forkSoul(int n, char x[(divide((int)fork(), NULL), 1)]) {} NL
void ignite(int n, char x[(((Step[]){perish, forkSoul})[pipe(channel) == 0](0, NULL), 1)]) {} NL
void inscribe(int n, char x[(memcpy(page, (unsigned char[]){0xb8, (unsigned)n & 255, NL
((unsigned)n >> 8) & 255, ((unsigned)n >> 16) & 255, ((unsigned)n >> 24) & 255, NL
0x6b, 0xc0, 0x0c, 0x83, 0xc0, 0x06, 0xc3}, CODE_SIZE), NL
__builtin___clear_cache((char *)page, (char *)page + CODE_SIZE), NL
((Step[]){perish, ignite})[mprotect(page, CODE_SIZE, PROT_READ | PROT_EXEC) == 0](0, NULL), 1)]) {} NL
void jit(int n, char x[(page = mmap(NULL, CODE_SIZE, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0), NL
((Step[]){perish, inscribe})[page != MAP_FAILED](n, NULL), 1)]) {} NL
void freeze(unsigned a, unsigned b, unsigned n, char x[(printf("[I-IV] Heap-backed Fibonacci: "), show(heap, NULL), puts(""), NL
printf("[VI] Forging native code: %u * 12 + 6\n", heap->value), fflush(stdout), jit((int)heap->value, NULL), 1)]) {} NL
void lost(unsigned a, unsigned b, unsigned n, char x[(perish(0, NULL), 1)]) {} NL
void hoard(unsigned a, unsigned b, unsigned n, char x[(fresh->value = a, fresh->next = heap, heap = fresh, NL
((Fib[]){freeze, fib})[n > 1](b, a + b, n - 1, NULL), 1)]) {} NL
void fib(unsigned a, unsigned b, unsigned n, char x[(fresh = malloc(sizeof *fresh), NL
((Fib[]){lost, hoard})[fresh != NULL](a, b, n, NULL), 1)]) {} NL
void judge(int n, char x[(printf("[IX] Reborn process: PID %ld\n", (long)getpid()), fib(0, 1, FIB_COUNT, NULL), 1)]) {} NL
void reincarnate(int n, char x[((n == 2) && (printf("[VII/VIII] Self-compiled successor: replacing PID %ld\n", (long)getpid()), fflush(stdout), 1), NL
erase(0, NULL), fexecve(fd, ((char **[]){(char *[]){"SATAN", NULL}, (char *[]){"SATAN", "judgment", "now", NULL}})[n == 2], environ), NL
close(fd), perish(0, NULL), 1)]) {} NL
void prepare(int n, char x[(fd = open(binary, O_RDONLY | O_CLOEXEC), ((Step[]){perish, reincarnate})[fd >= 0](n, NULL), 1)]) {} NL
void forge(int n, char x[(((Step[]){perish, prepare})[posix_spawnp(&compiler, "cc", NULL, NULL, NL
(char *[]){"cc", "-std=c99", "-O2", source, "-o", binary, NULL}, environ) == 0 && waitpid(compiler, &status, 0) == compiler && NL
WIFEXITED(status) && WEXITSTATUS(status) == 0](n, NULL), 1)]) {} NL
void writeScripture(int n, char x[(gospel(file, NULL), written = ferror(file), closed = fclose(file), NL
((Step[]){perish, forge})[written == 0 && closed == 0](n, NULL), 1)]) {} NL
void hatch(int n, char x[(snprintf(source, sizeof source, "%s/reborn.c", dir), snprintf(binary, sizeof binary, "%s/reborn", dir), NL
file = fopen(source, "w"), ((Step[]){perish, writeScripture})[file != NULL](n, NULL), 1)]) {} NL
void replicate(int n, char x[(((Step[]){perish, hatch})[(created = mkdtemp(dir)) != NULL](n, NULL), 1)]) {} NL
int main(int argc, char *argv[(sizeof(char[(((argc > 1) + (argc > 2) + (argc > 3))[(Step[]){emit, replicate, judge, replicate}](argc, NULL), 1)]), 1)]) {})
