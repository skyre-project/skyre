// name: _Init_thread_abort  // src: GUESS (confidence: high) (MSVC CRT thread-init abort: locks a critical section, clears the init state, unlocks, then tail-call)
// _Init_thread_abort: enter CS, clear *a1, leave CS, tail-call _Init_thread_notify
#include "global_names.h"  // global names
extern "C" void crt_Init_thread_notify();  // 1415a7d84
extern "C" char DAT_14369a230[];
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

extern "C" void sub_1415a7c7c(int* initState /* src: GUESS (medium) */) {
    EnterCriticalSection(g_crt_Init_thread_wait_data);
    *initState = 0;
    LeaveCriticalSection(g_crt_Init_thread_wait_data);
    crt_Init_thread_notify();
}
