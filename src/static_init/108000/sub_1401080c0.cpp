// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1434867a0 from "Depth")
// sub_1401080c0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6140(void);
extern "C" char DAT_1434867a0[];
extern "C" char desc_1417f0bd8[];

extern "C" void sub_1401080c0(void) {
  BSFixedString_ctor_b0f90(DAT_1434867a0, desc_1417f0bd8);
  atexit(dtor_1417c6140);
}
