// name: BSJobs::RegisterJobThreadArrayStaticInit  // src: GUESS (confidence: medium) (registers 0x20 JobThread objects ctor sub_140ebd020 via array ctor/dtor helper, then atexit teardown)
// sub_1400e4b90: static-init thunk; register 0x20 x 0xA78-byte array ctor/dtor, then atexit teardown.
#include "global_names.h"  // global names
extern "C" char DAT_1433018d0[];
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void BSJobs_JobThread_ctor(void* p);  // 140ebd020
extern "C" void sub_140ebdbd0(void* p);
extern "C" void dtor_1417b1a60(void);

extern "C" int sub_1400e4b90(void) {
    EHVectorConstructorIterator((void*)g_BSJobs_JobThread, 0xA78, 0x20, BSJobs_JobThread_ctor, sub_140ebdbd0);
    return crt_atexit(dtor_1417b1a60);
}
