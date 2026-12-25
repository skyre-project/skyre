// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 143230630 from "ShadowMapRender")
// sub_14009ee40 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "ShadowMapRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797220(void);
extern "C" char DAT_143230630[];

extern "C" void sub_14009ee40(void) {
  BSFixedString_ctor_b0f90(DAT_143230630, "ShadowMapRender");
  atexit((void(*)(void))dtor_141797220);
}
