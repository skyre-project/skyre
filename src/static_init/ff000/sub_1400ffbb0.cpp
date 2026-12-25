// name: RegisterStaticArrayInit  // src: GUESS (confidence: medium) (calls vector ctor/dtor registration on DAT_1433d3dd0 18 x 8 bytes, then atexit cleanup)
// sub_1400ffbb0: static-init thunk; eh vector ctor/dtor registration for DAT_1433d3dd0 (8-byte x 18), then atexit(sub_1417c1190)
#include "global_names.h"  // global names
extern "C" char DAT_1433d3dd0[];
extern "C" void sub_1414ed1a0(void*);
extern "C" void ReleaseRefCountedObject_ed280(void*);  // 1414ed280
extern "C" void sub_1417c1190(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" int sub_1400ffbb0() {
    EHVectorConstructorIterator((void*)g_RegisterStaticArrayInit_data, 8, 0x12, sub_1414ed1a0, ReleaseRefCountedObject_ed280);
    return crt_atexit(sub_1417c1190);
}
