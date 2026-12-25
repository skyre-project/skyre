// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1433d56a0 from "InitRenderTarget")
// sub_1401010e0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d56a0[];
extern "C" char desc_1417f0c70[];
extern "C" void dtor_1417c1eb0(void);

extern "C" void sub_1401010e0(void) {
  BSFixedString_ctor_b0f90(DAT_1433d56a0, desc_1417f0c70);
  atexit((void(*)(void))dtor_1417c1eb0);
}
