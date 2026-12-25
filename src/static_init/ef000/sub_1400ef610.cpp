// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 14333b028 from "stDirShadowAccumS")
// sub_1400ef610 -- e21b static-init thunk (family A). desc=rdata desc_1417f0e60.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5340(void);
extern "C" char DAT_14333b028[];
extern "C" char desc_1417f0e60[];

extern "C" void sub_1400ef610(void) {
  BSFixedString_ctor_b0f90(DAT_14333b028, desc_1417f0e60);
  atexit((void (*)(void))dtor_1417b5340);
}
