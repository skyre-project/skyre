// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1432208b0 from "ScreenSplatterUD")
// sub_140097b70 -- static-initializer thunk: run init helper with a string-literal descriptor "ScreenSplatterUD" on DAT_1432208b0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417932d0(void);
extern "C" char DAT_1432208b0[];

extern "C" void sub_140097b70(void) {
  BSFixedString_ctor_b0f90(DAT_1432208b0, "ScreenSplatterUD");
  atexit(dtor_1417932d0);
}
