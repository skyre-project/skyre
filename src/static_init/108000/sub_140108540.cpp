// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143486720 from "RenderScreenSplatter")
// sub_140108540 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c62c0(void);
extern "C" char DAT_143486720[];
extern "C" char desc_1417f0aa8[];

extern "C" void sub_140108540(void) {
  BSFixedString_ctor_b0f90(DAT_143486720, desc_1417f0aa8);
  atexit(dtor_1417c62c0);
}
