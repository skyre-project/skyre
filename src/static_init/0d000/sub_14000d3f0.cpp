// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 14219e6a8 from "FrustumSwMap")
// sub_14000d3f0 -- static-initializer thunk: init(&DAT_14219e6a8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d3f0, size 39; string-literal descriptor "FrustumSwMap".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fe20(void);  // 14173fe20
extern "C" char DAT_14219e6a8[];

extern "C" void sub_14000d3f0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e6a8, "FrustumSwMap");
  atexit((void (*)(void))BSFixedString_Release_On_3fe20);
}
