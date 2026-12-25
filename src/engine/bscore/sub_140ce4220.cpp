// name: BSThread::ExitThread  // src: GUESS (confidence: medium) (forwards second argument as exit code to ExitThread, noreturn wrapper in bscore folder)
// sub_140ce4220: thread exit stub; forwards 2nd argument (edx) as exit code to ExitThread.
#include <windows.h>
struct Opaque_140ce4220_a1;

extern "C" void sub_140ce4220(Opaque_140ce4220_a1* a1, unsigned int exitCode /* src: GUESS (high) */) {
    (void)a1;
    ExitThread((DWORD)exitCode);
}
