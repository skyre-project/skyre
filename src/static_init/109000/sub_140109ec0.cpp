// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 143698d50 from "Render")
// sub_140109ec0 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6f50(void);
extern "C" char DAT_143698d50[];
extern "C" char desc_1417f0ad0[];

extern "C" void sub_140109ec0(void) {
  BSFixedString_ctor_b0f90(DAT_143698d50, desc_1417f0ad0);
  atexit(dtor_1417c6f50);
}
