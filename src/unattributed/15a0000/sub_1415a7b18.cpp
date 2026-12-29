// name: InitConditionVariableApi  // src: GUESS (confidence: medium) (resolves InitializeConditionVariable/Sleep/Wake via GetProcAddress from synch DLL, falls back to Cre)
// sub_1415a7b18: lazy init of condition-variable API pointers (synch-l1-2-0 / kernel32 fallback to CreateEventW), cookie-encoded.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int crt_scrt_fastfail(unsigned int);  // 1415a8ac4

extern "C" char DAT_14369a230[];
extern "C" char str_141b539e0[];
extern "C" char str_141a2cdb0[];
extern "C" char str_141b53a28[];
extern "C" char str_141b53a48[];
extern "C" char str_141b53a68[];
extern "C" char DAT_14369a258[];
extern "C" void* DAT_14369a260;
extern "C" unsigned long long DAT_14369a268;
extern "C" unsigned long long DAT_14369a270;
extern "C" unsigned long long DAT_1420da488;

extern "C" void* sub_1415a7b18() {
    void* handleOrShift;  // src: GUESS (low) (returns cookie shift on success path, event handle on fallback)
    unsigned int errCode;  // src: GUESS (medium) (passed to sub_1415a8ac4 on failure)
    HMODULE module;  // src: GUESS (medium) (module handle for the sync API DLL)
    FARPROC initFn, sleepFn, wakeFn;  // src: GUESS (high) (resolved from the module by name)

    InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)g_crt_Init_thread_wait_data, 0xFA0);
    module = GetModuleHandleW((LPCWSTR)wstr_ApiMsWinCoreSynchL1_2_0Dll);
    if (!module) {
        module = GetModuleHandleW((LPCWSTR)wstr_Kernel32Dll);
        if (!module) {
            errCode = crt_scrt_fastfail(7);
            goto L10;
        }
    }
    initFn = GetProcAddress(module, str_InitializeConditionVariable);
    sleepFn = GetProcAddress(module, str_SleepConditionVariableCS);
    wakeFn = GetProcAddress(module, str_WakeAllConditionVariable);
    if (initFn && sleepFn && wakeFn) {
        g_InitConditionVariableApi_a7948_ptr = nullptr;
        ((void (*)(void*))initFn)(g_InitConditionVariableApi_a7948_data);
        unsigned long long cookie = security_cookie;  // src: GUESS (medium) (XOR key for encoding the pointers)
        unsigned int rotBits = (unsigned int)cookie & 0x3f;  // src: GUESS (medium) (rotate amount taken from cookie low bits)
        handleOrShift = (void*)(unsigned long long)rotBits;
        // Function pointers are stored XOR-encoded with the cookie after rotation, not raw.
        g_InitConditionVariableApi_a7948_qword = cookie ^ _rotr64((unsigned long long)sleepFn, 0x40 - rotBits);
        g_InitConditionVariableApi_a7948_qword_2 = cookie ^ _rotr64((unsigned long long)wakeFn, 0x40 - rotBits);
        return handleOrShift;  // src: GUESS (low)
    }
    handleOrShift = CreateEventW(nullptr, 1, 0, nullptr);
    g_InitConditionVariableApi_a7948_ptr = handleOrShift;
    if (!handleOrShift) {
        errCode = crt_scrt_fastfail(7);
        goto L10;
    }
    return handleOrShift;  // src: GUESS (low)
L10:
    crt_scrt_fastfail(errCode + 7);
    return nullptr;
}
