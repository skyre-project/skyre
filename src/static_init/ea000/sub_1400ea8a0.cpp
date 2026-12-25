// name: InitStaticCriticalSectionAndTable  // src: GUESS (confidence: low) (one-time init: InitializeCriticalSection on a global, array ctor setup, flag cleared, then atexit ta)
// sub_1400ea8a0: one-time init (InitializeCriticalSection, vector ctor iterator setup, dword flag clear, atexit tail-call).
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void InitializeCriticalSection(void*);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_141050bb0(void* p);
extern "C" void __cdecl EmptyFunction_50fe0(void* p);  // 141050fe0
extern "C" void DestroyGlobalTableAndLock(void);  // 1417b37d0
extern "C" char DAT_143336550[];
extern "C" char DAT_143336578[];
extern "C" unsigned int DAT_143336678;

extern "C" int sub_1400ea8a0(void) {
    try {
        InitializeCriticalSection(g_InitStaticCriticalSectionAndTable_data);
        EHVectorConstructorIterator(g_InitStaticCriticalSectionAndTable_data_2, 0x10, 0x10, sub_141050bb0, EmptyFunction_50fe0);
        g_InitStaticCriticalSectionAndTable_count = 0;
        return crt_atexit(DestroyGlobalTableAndLock);
    } catch (...) {
        throw;
    }
}
