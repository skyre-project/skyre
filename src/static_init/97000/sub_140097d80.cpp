// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143220978 from "WaitOnUIUD")
// sub_140097d80 -- static-initializer thunk: run init helper with a string-literal descriptor "WaitOnUIUD" on DAT_143220978,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793380(void);
extern "C" char DAT_143220978[];

extern "C" void sub_140097d80(void) {
  BSFixedString_ctor_b0f90(DAT_143220978, "WaitOnUIUD");
  atexit(dtor_141793380);
}
