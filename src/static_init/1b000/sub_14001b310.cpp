// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1431df008 from "SceneAccum")
// sub_14001b310 -- static-initializer thunk: init(&DAT_1431df008, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b310, size 39; string-literal descriptor "SceneAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49030(void);  // 141749030
extern "C" char DAT_1431df008[];

extern "C" void sub_14001b310(void) {
  BSFixedString_ctor_b0f90(DAT_1431df008, "SceneAccum");
  atexit((void (*)(void))BSFixedString_Release_On_49030);
}
