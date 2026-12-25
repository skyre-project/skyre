// name: _GLOBAL__sub_I_Pair19Array  // src: GUESS (confidence: medium) (registers 32-element 0xC8-byte array with Pair19 ctor/dtor, then atexit; static initializer)
// sub_1400e9290: static init, registers 32x0xC8 array ctor/dtor then tail-calls atexit registrar
#include "global_names.h"  // global names
extern "C" char DAT_14332e480[];
extern "C" void BSCompoundFrustum_ctor(void);  // 140ff70f0
extern "C" void BSCompoundFrustum_dtor(void);  // 140ff72a0
extern "C" void sub_1417b2ae0(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" int sub_1400e9290() {
    EHVectorConstructorIterator(BSCompoundFrustum_CompoundFrustumCache, 0xC8, 0x20, (void (__cdecl*)(void*))BSCompoundFrustum_ctor, (void (__cdecl*)(void*))BSCompoundFrustum_dtor);
    return crt_atexit((void (*)(void))sub_1417b2ae0);
}
