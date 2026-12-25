// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1434360c0 from "ScreenSplatterUD")
// sub_140103460 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c3310(void);
extern "C" char DAT_1434360c0[];
extern "C" char desc_1417f0b90[];

extern "C" void sub_140103460(void) {
  BSFixedString_ctor_b0f90(DAT_1434360c0, desc_1417f0b90);
  atexit(dtor_1417c3310);
}
