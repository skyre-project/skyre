// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143698e60 from "FPSunGlare")
// sub_140109c80 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6e90(void);
extern "C" char DAT_143698e60[];
extern "C" char desc_1417f0d38[];

extern "C" void sub_140109c80(void) {
  BSFixedString_ctor_b0f90(DAT_143698e60, desc_1417f0d38);
  atexit(dtor_1417c6e90);
}
