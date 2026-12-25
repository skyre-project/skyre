// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 143220908 from "ShadowMapRender")
// sub_140097bd0 -- static-initializer thunk: run init helper with a string-literal descriptor "ShadowMapRender" on DAT_143220908,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417932f0(void);
extern "C" char DAT_143220908[];

extern "C" void sub_140097bd0(void) {
  BSFixedString_ctor_b0f90(DAT_143220908, "ShadowMapRender");
  atexit(dtor_1417932f0);
}
