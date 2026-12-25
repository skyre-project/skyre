// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 14333af28 from "DeferredShadows")
// sub_1400ef5b0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0c28.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5320(void);
extern "C" char DAT_14333af28[];
extern "C" char desc_1417f0c28[];

extern "C" void sub_1400ef5b0(void) {
  BSFixedString_ctor_b0f90(DAT_14333af28, desc_1417f0c28);
  atexit((void (*)(void))dtor_1417b5320);
}
