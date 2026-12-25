// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143436120 from "BlurDefShadowmask")
// sub_140102e00 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_143436120[];
extern "C" char desc_1417f0c58[];
extern "C" void dtor_1417c30f0(void);

extern "C" void sub_140102e00(void) {
  BSFixedString_ctor_b0f90(DAT_143436120, desc_1417f0c58);
  atexit((void(*)(void))dtor_1417c30f0);
}
