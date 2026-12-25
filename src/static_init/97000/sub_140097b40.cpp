// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143220900 from "SceneAccum")
// sub_140097b40 -- static-initializer thunk: run init helper with a string-literal descriptor "SceneAccum" on DAT_143220900,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417932c0(void);
extern "C" char DAT_143220900[];

extern "C" void sub_140097b40(void) {
  BSFixedString_ctor_b0f90(DAT_143220900, "SceneAccum");
  atexit(dtor_1417932c0);
}
