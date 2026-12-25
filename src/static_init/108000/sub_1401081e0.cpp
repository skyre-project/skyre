// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 1434868d0 from "DrawWorldRootAccum")
// sub_1401081e0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c61a0(void);
extern "C" char DAT_1434868d0[];
extern "C" char desc_1417f0e78[];

extern "C" void sub_1401081e0(void) {
  BSFixedString_ctor_b0f90(DAT_1434868d0, desc_1417f0e78);
  atexit(dtor_1417c61a0);
}
