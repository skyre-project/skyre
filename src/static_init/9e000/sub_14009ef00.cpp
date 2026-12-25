// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 143230718 from "UpdateOffscreenBuffersDirAccum")
// sub_14009ef00 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "UpdateOffscreenBuffersDirAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797260(void);
extern "C" char DAT_143230718[];

extern "C" void sub_14009ef00(void) {
  BSFixedString_ctor_b0f90(DAT_143230718, "UpdateOffscreenBuffersDirAccum");
  atexit((void(*)(void))dtor_141797260);
}
