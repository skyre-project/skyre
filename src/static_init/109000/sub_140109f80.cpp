// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 143698d90 from "WaitMTRenderStart")
// sub_140109f80 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6f90(void);
extern "C" char DAT_143698d90[];
extern "C" char desc_1417f0b68[];

extern "C" void sub_140109f80(void) {
  BSFixedString_ctor_b0f90(DAT_143698d90, desc_1417f0b68);
  atexit(dtor_1417c6f90);
}
