// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143220a08 from "1stPAccum")
// sub_140097450 -- static-initializer thunk: run init helper with a string-literal descriptor "1stPAccum" on DAT_143220a08,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793070(void);
extern "C" char DAT_143220a08[];

extern "C" void sub_140097450(void) {
  BSFixedString_ctor_b0f90(DAT_143220a08, "1stPAccum");
  atexit(dtor_141793070);
}
