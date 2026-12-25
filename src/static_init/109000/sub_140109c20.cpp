// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143698e30 from "DrawWorldRoot")
// sub_140109c20 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6e70(void);
extern "C" char DAT_143698e30[];
extern "C" char desc_1417f0cd0[];

extern "C" void sub_140109c20(void) {
  BSFixedString_ctor_b0f90(DAT_143698e30, desc_1417f0cd0);
  atexit(dtor_1417c6e70);
}
