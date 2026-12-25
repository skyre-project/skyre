// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 14333af10 from "DirectionalSwMap")
// sub_1400ef640 -- e21b static-init thunk (family A). desc=rdata desc_1417f0bf0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5350(void);
extern "C" char DAT_14333af10[];
extern "C" char desc_1417f0bf0[];

extern "C" void sub_1400ef640(void) {
  BSFixedString_ctor_b0f90(DAT_14333af10, desc_1417f0bf0);
  atexit((void (*)(void))dtor_1417b5350);
}
