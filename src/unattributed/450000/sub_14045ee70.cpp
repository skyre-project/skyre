// name: BGSPackageDataTypeCheck<BGSPackageDataBool,BGSPackageDataBool>::GetInstance  // src: GUESS (confidence: high) (returns the static type check object for bool package data; procedure input tables use it for yes/no inputs)
// sub_14045ee70: thread-safe static local accessor (vftable object at DAT_1431ec650, guard DAT_1431ec658)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14178b420(void);
extern "C" char DAT_1418c9080[];
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431ec650;
extern "C" int DAT_1431ec658;

extern "C" void** sub_14045ee70(void) {
    // Fast path: guard already initialised for this thread's TLS slot.
    if (GetThreadSafeStaticSingleton_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return &g_BGSPackageDataTypeCheck_BGSPackageDataBool_BGSPackageDataBool;
    crt_Init_thread_header(&GetThreadSafeStaticSingleton_guard);
    if (GetThreadSafeStaticSingleton_guard != -1)
        return &g_BGSPackageDataTypeCheck_BGSPackageDataBool_BGSPackageDataBool;
    g_BGSPackageDataTypeCheck_BGSPackageDataBool_BGSPackageDataBool = BGSPackageDataTypeCheck_BGSPackageDataBool_BGSPackageDataBool_vftable;
    crt_atexit(dtor_14178b420);
    crt_Init_thread_footer(&GetThreadSafeStaticSingleton_guard);
    return &g_BGSPackageDataTypeCheck_BGSPackageDataBool_BGSPackageDataBool;
}
