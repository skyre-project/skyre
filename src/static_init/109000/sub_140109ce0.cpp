// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 143698e90 from "ImageSpaceEffects")
// sub_140109ce0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6eb0(void);
extern "C" char DAT_143698e90[];
extern "C" char desc_1417f0d98[];

extern "C" void sub_140109ce0(void) {
  BSFixedString_ctor_b0f90(DAT_143698e90, desc_1417f0d98);
  atexit(dtor_1417c6eb0);
}
