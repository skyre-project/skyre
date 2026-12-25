// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143220958 from "1stPersonDraw")
// sub_140097690 -- static-initializer thunk: run init helper with a string-literal descriptor "1stPersonDraw" on DAT_143220958,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793130(void);
extern "C" char DAT_143220958[];

extern "C" void sub_140097690(void) {
  BSFixedString_ctor_b0f90(DAT_143220958, "1stPersonDraw");
  atexit(dtor_141793130);
}
