// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 143698db0 from "DrawWorldInit")
// sub_140109bc0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6e50(void);
extern "C" char DAT_143698db0[];
extern "C" char desc_1417f0bb8[];

extern "C" void sub_140109bc0(void) {
  BSFixedString_ctor_b0f90(DAT_143698db0, desc_1417f0bb8);
  atexit(dtor_1417c6e50);
}
