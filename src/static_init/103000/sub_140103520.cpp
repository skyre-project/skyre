// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1434361c8 from "Swap")
// sub_140103520 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c3350(void);
extern "C" char DAT_1434361c8[];
extern "C" char desc_1417f0dcc[];

extern "C" void sub_140103520(void) {
  BSFixedString_ctor_b0f90(DAT_1434361c8, desc_1417f0dcc);
  atexit(dtor_1417c3350);
}
