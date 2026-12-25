// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1431df0b0 from "ResolveDepth")
// sub_14001b2b0 -- static-initializer thunk: init(&DAT_1431df0b0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b2b0, size 39; string-literal descriptor "ResolveDepth".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_49010(void);  // 141749010
extern "C" char DAT_1431df0b0[];

extern "C" void sub_14001b2b0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0b0, "ResolveDepth");
  atexit((void (*)(void))BSFixedString_Release_On_49010);
}
