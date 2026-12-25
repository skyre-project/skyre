// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 143698db8 from "FadeNodeCulling")
// sub_140109c50 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6e80(void);
extern "C" char DAT_143698db8[];
extern "C" char desc_1417f0bc8[];

extern "C" void sub_140109c50(void) {
  BSFixedString_ctor_b0f90(DAT_143698db8, desc_1417f0bc8);
  atexit(dtor_1417c6e80);
}
