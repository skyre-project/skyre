// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1433d56d8 from "RestartRenderTexture")
// sub_1401013b0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d56d8[];
extern "C" char desc_1417f0cf0[];
extern "C" void dtor_1417c1fa0(void);

extern "C" void sub_1401013b0(void) {
  BSFixedString_ctor_b0f90(DAT_1433d56d8, desc_1417f0cf0);
  atexit((void(*)(void))dtor_1417c1fa0);
}
