// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143220868 from "RenderOffScreen")
// sub_140097a50 -- static-initializer thunk: run init helper with a string-literal descriptor "RenderOffScreen" on DAT_143220868,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793270(void);
extern "C" char DAT_143220868[];

extern "C" void sub_140097a50(void) {
  BSFixedString_ctor_b0f90(DAT_143220868, "RenderOffScreen");
  atexit(dtor_141793270);
}
