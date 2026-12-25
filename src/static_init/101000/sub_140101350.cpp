// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1433d5628 from "WaitMTRenderStart")
// sub_140101350 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d5628[];
extern "C" char desc_1417f0b68[];
extern "C" void dtor_1417c1f80(void);

extern "C" void sub_140101350(void) {
  BSFixedString_ctor_b0f90(DAT_1433d5628, desc_1417f0b68);
  atexit((void(*)(void))dtor_1417c1f80);
}
