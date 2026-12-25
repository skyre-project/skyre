// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 143220858 from "RenderFinish")
// sub_140097a20 -- static-initializer thunk: run init helper with a string-literal descriptor "RenderFinish" on DAT_143220858,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793260(void);
extern "C" char DAT_143220858[];

extern "C" void sub_140097a20(void) {
  BSFixedString_ctor_b0f90(DAT_143220858, "RenderFinish");
  atexit(dtor_141793260);
}
