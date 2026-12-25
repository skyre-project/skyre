// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143242508 from "SceneAccum")
// sub_14009fb80 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "SceneAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417977c0(void);
extern "C" char DAT_143242508[];

extern "C" void sub_14009fb80(void) {
  BSFixedString_ctor_b0f90(DAT_143242508, "SceneAccum");
  atexit((void(*)(void))dtor_1417977c0);
}
