// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 143230588 from "Render")
// sub_14009ec60 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "Render".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797180(void);
extern "C" char DAT_143230588[];

extern "C" void sub_14009ec60(void) {
  BSFixedString_ctor_b0f90(DAT_143230588, "Render");
  atexit((void(*)(void))dtor_141797180);
}
