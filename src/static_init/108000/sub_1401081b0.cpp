// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 143486790 from "DrawWorldInit")
// sub_1401081b0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6190(void);
extern "C" char DAT_143486790[];
extern "C" char desc_1417f0bb8[];

extern "C" void sub_1401081b0(void) {
  BSFixedString_ctor_b0f90(DAT_143486790, desc_1417f0bb8);
  atexit(dtor_1417c6190);
}
