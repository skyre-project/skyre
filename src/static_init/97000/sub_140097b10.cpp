// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 143220950 from "RestartRenderTexture")
// sub_140097b10 -- static-initializer thunk: run init helper with a string-literal descriptor "RestartRenderTexture" on DAT_143220950,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417932b0(void);
extern "C" char DAT_143220950[];

extern "C" void sub_140097b10(void) {
  BSFixedString_ctor_b0f90(DAT_143220950, "RestartRenderTexture");
  atexit(dtor_1417932b0);
}
