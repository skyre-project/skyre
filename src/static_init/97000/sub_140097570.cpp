// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1432209d0 from "CopyMenuBG")
// sub_140097570 -- static-initializer thunk: run init helper with a string-literal descriptor "CopyMenuBG" on DAT_1432209d0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417930d0(void);
extern "C" char DAT_1432209d0[];

extern "C" void sub_140097570(void) {
  BSFixedString_ctor_b0f90(DAT_1432209d0, "CopyMenuBG");
  atexit(dtor_1417930d0);
}
