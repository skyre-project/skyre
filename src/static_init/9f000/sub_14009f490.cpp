// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143242610 from "1stPAccum")
// sub_14009f490 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "1stPAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797570(void);
extern "C" char DAT_143242610[];

extern "C" void sub_14009f490(void) {
  BSFixedString_ctor_b0f90(DAT_143242610, "1stPAccum");
  atexit((void(*)(void))dtor_141797570);
}
