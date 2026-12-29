// name: BGSPackageDataTypeCheck<BGSPackageDataInt,BGSPackageDataInt>::GetInstance  // src: GUESS (confidence: high) (Returns the guarded function static whose vtable is this type check template instance)
// sub_1404912f0: function-local static guard with TLS fast path; initializes object at DAT_1431ec660 once and registers atexit dtor.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14178b430(void);
extern "C" char DAT_1418c9060[];
extern "C" int DAT_1431ec668;
extern "C" long long DAT_1431ec660;
extern "C" unsigned int DAT_14369a278;

extern "C" long long* sub_1404912f0(void) {
    // Fast path: the per-thread TLS block already reports this static as initialized.
    if (GetStaticSingleton_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return &g_BGSPackageDataTypeCheck_BGSPackageDataInt_BGSPackageDataInt;
    crt_Init_thread_header(&GetStaticSingleton_guard);
    // Another thread finished initialization while we waited on the guard.
    if (GetStaticSingleton_guard != -1)
        return &g_BGSPackageDataTypeCheck_BGSPackageDataInt_BGSPackageDataInt;
    g_BGSPackageDataTypeCheck_BGSPackageDataInt_BGSPackageDataInt = (long long)BGSPackageDataTypeCheck_BGSPackageDataInt_BGSPackageDataInt_vftable;
    crt_atexit(dtor_14178b430);
    crt_Init_thread_footer(&GetStaticSingleton_guard);
    return &g_BGSPackageDataTypeCheck_BGSPackageDataInt_BGSPackageDataInt;
}
