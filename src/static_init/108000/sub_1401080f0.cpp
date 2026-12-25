// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1434868c8 from "stDirShadowAccumS")
// sub_1401080f0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6150(void);
extern "C" char DAT_1434868c8[];
extern "C" char desc_1417f0e60[];

extern "C" void sub_1401080f0(void) {
  BSFixedString_ctor_b0f90(DAT_1434868c8, desc_1417f0e60);
  atexit(dtor_1417c6150);
}
