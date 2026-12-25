// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 14219e768 from "ResolveDepth")
// sub_14000d6f0 -- static-initializer thunk: init(&DAT_14219e768, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d6f0, size 39; string-literal descriptor "ResolveDepth".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3ff20(void);  // 14173ff20
extern "C" char DAT_14219e768[];

extern "C" void sub_14000d6f0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e768, "ResolveDepth");
  atexit((void (*)(void))BSFixedString_Release_On_3ff20);
}
