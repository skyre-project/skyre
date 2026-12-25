// name: _Init_thread_notify  // src: GUESS (confidence: high) (MSVC CRT thread-safe static init wakeup; wakes condition variable or pulses event)
// sub_1415a7d84 - _Init_thread_notify (thread-safe static init wakeup).
// If no event handle was created (DAT_14369a260 == 0) wake all waiters on the
// condition variable at DAT_14369a258; otherwise pulse the event.
#include "global_names.h"  // global names
extern "C" {
__declspec(dllimport) int __stdcall SetEvent(void*);
__declspec(dllimport) int __stdcall ResetEvent(void*);
__declspec(dllimport) void __stdcall WakeAllConditionVariable(void*);
extern void* DAT_14369a260;
extern char DAT_14369a258[];
}

extern "C" void sub_1415a7d84() {
    if (!g_InitConditionVariableApi_a7948_ptr) {
        WakeAllConditionVariable(g_InitConditionVariableApi_a7948_data);
        return;
    }
    SetEvent(g_InitConditionVariableApi_a7948_ptr);
    ResetEvent(g_InitConditionVariableApi_a7948_ptr);
}
