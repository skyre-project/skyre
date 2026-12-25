// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143242560 from "1stPersonDraw")
// sub_14009f6d0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "1stPersonDraw".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797630(void);
extern "C" char DAT_143242560[];

extern "C" void sub_14009f6d0(void) {
  BSFixedString_ctor_b0f90(DAT_143242560, "1stPersonDraw");
  atexit((void(*)(void))dtor_141797630);
}
