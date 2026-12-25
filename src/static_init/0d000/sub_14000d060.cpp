// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 14219e7c8 from "1stPAccum")
// sub_14000d060 -- static-initializer thunk: init(&DAT_14219e7c8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d060, size 39; string-literal descriptor "1stPAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fcf0(void);  // 14173fcf0
extern "C" char DAT_14219e7c8[];

extern "C" void sub_14000d060(void) {
  BSFixedString_ctor_b0f90(DAT_14219e7c8, "1stPAccum");
  atexit((void (*)(void))BSFixedString_Release_On_3fcf0);
}
