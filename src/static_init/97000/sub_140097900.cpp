// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143220870 from "MainZPrepass")
// sub_140097900 -- static-initializer thunk: run init helper with a string-literal descriptor "MainZPrepass" on DAT_143220870,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793200(void);
extern "C" char DAT_143220870[];

extern "C" void sub_140097900(void) {
  BSFixedString_ctor_b0f90(DAT_143220870, "MainZPrepass");
  atexit(dtor_141793200);
}
