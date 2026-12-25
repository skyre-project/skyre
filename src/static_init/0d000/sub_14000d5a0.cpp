// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 14219e7a8 from "PrecipitationAccum")
// sub_14000d5a0 -- static-initializer thunk: init(&DAT_14219e7a8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d5a0, size 39; string-literal descriptor "PrecipitationAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3feb0(void);  // 14173feb0
extern "C" char DAT_14219e7a8[];

extern "C" void sub_14000d5a0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e7a8, "PrecipitationAccum");
  atexit((void (*)(void))BSFixedString_Release_On_3feb0);
}
