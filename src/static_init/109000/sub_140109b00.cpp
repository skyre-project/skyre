// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143698ee8 from "stDirShadowAccumS")
// sub_140109b00 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6e10(void);
extern "C" char DAT_143698ee8[];
extern "C" char desc_1417f0e60[];

extern "C" void sub_140109b00(void) {
  BSFixedString_ctor_b0f90(DAT_143698ee8, desc_1417f0e60);
  atexit(dtor_1417c6e10);
}
