// name: InitConditionVariableApi  // src: GUESS (confidence: medium) (resolves InitializeConditionVariable/Sleep/Wake via GetProcAddress, falls back to an event, register)
// One-time init: resolve condition-variable APIs (or fall back to an event), set up CS, register atexit.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" unsigned char crt_scrt_initialize_onexit_tables(int);  // 1415a76e4
extern "C" void crt_scrt_fastfail(int);  // 1415a8ac4
extern "C" void CleanupGlobalSyncObjects(void);  // 1415a7c54

extern "C" char DAT_14369a230[];
extern "C" char DAT_14369a258[];
extern "C" void* DAT_14369a260;
extern "C" unsigned long long DAT_14369a268;
extern "C" unsigned long long DAT_14369a270;
extern "C" unsigned long long DAT_1420da488;
extern "C" wchar_t str_141b539e0[];
extern "C" wchar_t str_141a2cdb0[];
extern "C" char str_141b53a28[];
extern "C" char str_141b53a48[];
extern "C" char str_141b53a68[];

extern "C" int sub_1415a7948() {
    HMODULE h;
    FARPROC pInit;
    FARPROC pSleep;
    FARPROC pWake;
    unsigned long long cookie;  // src: GUESS (medium) global value used to encode the stored function pointers

    InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)g_crt_Init_thread_wait_data, 0xFA0);
    h = GetModuleHandleW(wstr_ApiMsWinCoreSynchL1_2_0Dll);
    if (!h) {
        h = GetModuleHandleW(wstr_Kernel32Dll);
        if (!h) goto L13;
    }
    pInit = GetProcAddress(h, str_InitializeConditionVariable);
    pSleep = GetProcAddress(h, str_SleepConditionVariableCS);
    pWake = GetProcAddress(h, str_WakeAllConditionVariable);
    if (pInit && pSleep && pWake) {
        g_InitConditionVariableApi_a7948_ptr = nullptr;
        ((void (*)(void*))pInit)(g_InitConditionVariableApi_a7948_data);
        // Store the sleep/wake pointers rotated and XORed with the cookie.
        cookie = security_cookie;
        g_InitConditionVariableApi_a7948_qword = _rotr64((unsigned long long)pSleep, 0x40 - ((unsigned char)cookie & 0x3f)) ^ cookie;
        g_InitConditionVariableApi_a7948_qword_2 = _rotr64((unsigned long long)pWake, 0x40 - ((unsigned char)cookie & 0x3f)) ^ cookie;
    } else {
        g_InitConditionVariableApi_a7948_ptr = CreateEventW(nullptr, 1, 0, nullptr);
        if (!g_InitConditionVariableApi_a7948_ptr) goto L12;
    }
    if (!crt_scrt_initialize_onexit_tables(0)) {
        crt_scrt_fastfail(7);
        goto L12;
    }
    crt_atexit(CleanupGlobalSyncObjects);
    return 0;
L12:
    crt_scrt_fastfail(7);
L13:
    crt_scrt_fastfail(7);
    return 0;
}
