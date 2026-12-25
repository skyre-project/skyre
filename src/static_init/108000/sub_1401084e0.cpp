// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 143486728 from "RenderFinish")
// sub_1401084e0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c62a0(void);
extern "C" char DAT_143486728[];
extern "C" char desc_1417f0ac0[];

extern "C" void sub_1401084e0(void) {
  BSFixedString_ctor_b0f90(DAT_143486728, desc_1417f0ac0);
  atexit(dtor_1417c62a0);
}
