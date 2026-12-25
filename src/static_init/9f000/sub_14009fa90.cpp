// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143242470 from "RenderOffScreen")
// sub_14009fa90 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "RenderOffScreen".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797770(void);
extern "C" char DAT_143242470[];

extern "C" void sub_14009fa90(void) {
  BSFixedString_ctor_b0f90(DAT_143242470, "RenderOffScreen");
  atexit((void(*)(void))dtor_141797770);
}
