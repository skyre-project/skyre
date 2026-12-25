// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 14219e6b8 from "DeferredShadows")
// sub_14000d1e0 -- static-initializer thunk: init(&DAT_14219e6b8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d1e0, size 39; string-literal descriptor "DeferredShadows".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd70(void);  // 14173fd70
extern "C" char DAT_14219e6b8[];

extern "C" void sub_14000d1e0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6b8, "DeferredShadows");
  atexit((void (*)(void))BSFixedString_Release_On_3fd70);
}
