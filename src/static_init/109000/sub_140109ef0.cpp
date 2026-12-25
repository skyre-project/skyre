// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 143698d48 from "RenderFinish")
// sub_140109ef0 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6f60(void);
extern "C" char DAT_143698d48[];
extern "C" char desc_1417f0ac0[];

extern "C" void sub_140109ef0(void) {
  BSFixedString_ctor_b0f90(DAT_143698d48, desc_1417f0ac0);
  atexit(dtor_1417c6f60);
}
