// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 1434867e0 from "BlurDefShadowmask")
// sub_140107fd0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c60f0(void);
extern "C" char DAT_1434867e0[];
extern "C" char desc_1417f0c58[];

extern "C" void sub_140107fd0(void) {
  BSFixedString_ctor_b0f90(DAT_1434867e0, desc_1417f0c58);
  atexit(dtor_1417c60f0);
}
