// name: RegisterStaticObjectArrayInit  // src: GUESS (confidence: medium) (calls array-construct helper on DAT_143334780 6 x 0x50 with ctor/dtor, then atexit for teardown)
// sub_1400e9650: static-init thunk; registers array ctor/dtor for DAT_143334780 (6 x 0x50), then atexit(sub_1417b2c40).
#include "global_names.h"  // global names
extern "C" char DAT_143334780[];
extern "C" void __cdecl sub_141013cc0(void* p);
extern "C" void __cdecl ClearAndFreeEntryArray_AtOffset_0x28(void* p);  // 141014970
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b2c40(void);

extern "C" int sub_1400e9650() {
    EHVectorConstructorIterator(g_RegisterStaticObjectArrayInit_data, 0x50, 6, sub_141013cc0, ClearAndFreeEntryArray_AtOffset_0x28);
    return crt_atexit(sub_1417b2c40);
}
