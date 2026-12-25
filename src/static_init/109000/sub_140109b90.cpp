// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143698e80 from "DrawWorldEnd")
// sub_140109b90 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6e40(void);
extern "C" char DAT_143698e80[];
extern "C" char desc_1417f0d70[];

extern "C" void sub_140109b90(void) {
  BSFixedString_ctor_b0f90(DAT_143698e80, desc_1417f0d70);
  atexit(dtor_1417c6e40);
}
