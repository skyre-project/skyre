// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 143698e40 from "RestartRenderTexture")
// sub_140109fe0 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6fb0(void);
extern "C" char DAT_143698e40[];
extern "C" char desc_1417f0cf0[];

extern "C" void sub_140109fe0(void) {
  BSFixedString_ctor_b0f90(DAT_143698e40, desc_1417f0cf0);
  atexit(dtor_1417c6fb0);
}
