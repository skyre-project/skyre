// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 143486730 from "Render")
// sub_1401084b0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6290(void);
extern "C" char DAT_143486730[];
extern "C" char desc_1417f0ad0[];

extern "C" void sub_1401084b0(void) {
  BSFixedString_ctor_b0f90(DAT_143486730, desc_1417f0ad0);
  atexit(dtor_1417c6290);
}
