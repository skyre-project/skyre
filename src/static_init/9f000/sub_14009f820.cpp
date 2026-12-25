// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1432424f0 from "FrustumSwMap")
// sub_14009f820 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "FrustumSwMap".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417976a0(void);
extern "C" char DAT_1432424f0[];

extern "C" void sub_14009f820(void) {
  BSFixedString_ctor_b0f90(DAT_1432424f0, "FrustumSwMap");
  atexit((void(*)(void))dtor_1417976a0);
}
