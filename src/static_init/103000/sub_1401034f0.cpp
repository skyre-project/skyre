// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1434361a8 from "StopRenderTarget")
// sub_1401034f0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c3340(void);
extern "C" char DAT_1434361a8[];
extern "C" char desc_1417f0d80[];

extern "C" void sub_1401034f0(void) {
  BSFixedString_ctor_b0f90(DAT_1434361a8, desc_1417f0d80);
  atexit(dtor_1417c3340);
}
