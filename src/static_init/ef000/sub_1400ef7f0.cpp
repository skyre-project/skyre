// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 14333afd0 from "ImageSpaceEffects")
// sub_1400ef7f0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0d98.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b53e0(void);
extern "C" char DAT_14333afd0[];
extern "C" char desc_1417f0d98[];

extern "C" void sub_1400ef7f0(void) {
  BSFixedString_ctor_b0f90(DAT_14333afd0, desc_1417f0d98);
  atexit((void (*)(void))dtor_1417b53e0);
}
