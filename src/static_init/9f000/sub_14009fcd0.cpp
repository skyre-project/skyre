// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 1432425f8 from "UpdateOffscreenBuffersDirAccum")
// sub_14009fcd0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "UpdateOffscreenBuffersDirAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797830(void);
extern "C" char DAT_1432425f8[];

extern "C" void sub_14009fcd0(void) {
  BSFixedString_ctor_b0f90(DAT_1432425f8, "UpdateOffscreenBuffersDirAccum");
  atexit((void(*)(void))dtor_141797830);
}
