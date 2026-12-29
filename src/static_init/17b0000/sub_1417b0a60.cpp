#include "global_names.h"
// name: bhkIWorldStepListener_Init  // src: GUESS (confidence: medium) (stores vtbl_141a06300 bhkIWorldStepListener into a global; builds a 0x1E-element array; registers an atexit re)
// sub_1417b0a60: static-init thunk; atexit-register DAT_1420c5c48, construct 0x1E-element array at DAT_1420c5b58, store vtable into DAT_1420c5b40.
struct Opaque_1417b0a60_vt;
extern "C" void BSTArray_NiPointer_dtor_d7de0(void*);  // 140bd7de0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void NiPointer_Release_55d00(void*);  // 140555d00
extern "C" char DAT_1420c5c48[];
extern "C" char DAT_1420c5b58[];
extern "C" void* DAT_1420c5b40;
extern "C" char vtbl_141a06300[];

extern "C" void** sub_1417b0a60() {
  try {
    BSTArray_NiPointer_dtor_d7de0(DAT_1420c5c48);
    CRT_EHVectorDestructorIterator(DAT_1420c5b58, 8, 0x1E, NiPointer_Release_55d00);
    Opaque_1417b0a60_vt* vt = (Opaque_1417b0a60_vt*)((void*)vtbl_141a06300);
    g_GraphPhysicsStepListener = vt;
    return (void**)vt;
  } catch (...) {
    throw;
  }
}
