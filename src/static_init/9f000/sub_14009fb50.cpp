// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 143242558 from "RestartRenderTexture")
// sub_14009fb50 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "RestartRenderTexture".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417977b0(void);
extern "C" char DAT_143242558[];

extern "C" void sub_14009fb50(void) {
  BSFixedString_ctor_b0f90(DAT_143242558, "RestartRenderTexture");
  atexit((void(*)(void))dtor_1417977b0);
}
