// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143486868 from "StopRenderTarget")
// sub_1401086c0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6340(void);
extern "C" char DAT_143486868[];
extern "C" char desc_1417f0d80[];

extern "C" void sub_1401086c0(void) {
  BSFixedString_ctor_b0f90(DAT_143486868, desc_1417f0d80);
  atexit(dtor_1417c6340);
}
