// name: _Init_thread_wait  // src: GUESS (confidence: high) (Leaves a critical section, waits on an event handle, re-enters it; the standard MSVC CRT pattern)
// sub_1415a7de4 -- CRT _Init_thread_wait: wait on condvar via decoded fn ptr, or leave/wait/enter critical section
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdlib.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* h, unsigned long ms, int alertable);
extern "C" unsigned long long DAT_1420da488;
extern "C" unsigned long long DAT_14369a268;
extern "C" void* DAT_14369a260;
extern "C" char DAT_14369a258[];
extern "C" char DAT_14369a230[];
extern "C" void sub_1415a7de4(unsigned timeoutMs /* src: GUESS (high) */) {
    // Condvar handle not set yet: call the encoded wait routine instead
    if (g_InitConditionVariableApi_a7948_ptr == 0) {
        unsigned long long decodedFn = _rotr64(security_cookie ^ g_InitConditionVariableApi_a7948_qword, security_cookie & 0x3f);  // src: GUESS (medium)
        ((void (*)(void*, void*, unsigned))decodedFn)(g_InitConditionVariableApi_a7948_data, g_crt_Init_thread_wait_data, timeoutMs);
        return;
    }
    LeaveCriticalSection(g_crt_Init_thread_wait_data);
    WaitForSingleObjectEx(g_InitConditionVariableApi_a7948_ptr, timeoutMs, 0);
    EnterCriticalSection(g_crt_Init_thread_wait_data);
}
