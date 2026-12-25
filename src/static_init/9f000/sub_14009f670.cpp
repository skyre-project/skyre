// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143242600 from "stDirShadowAccumS")
// sub_14009f670 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "stDirShadowAccumS".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797610(void);
extern "C" char DAT_143242600[];

extern "C" void sub_14009f670(void) {
  BSFixedString_ctor_b0f90(DAT_143242600, "stDirShadowAccumS");
  atexit((void(*)(void))dtor_141797610);
}
