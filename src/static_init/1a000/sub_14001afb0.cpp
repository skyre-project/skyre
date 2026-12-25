// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1431deff0 from "FrustumSwMap")
// sub_14001afb0 -- static-initializer thunk: init(&DAT_1431deff0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001afb0, size 39; string-literal descriptor "FrustumSwMap".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f10(void);  // 141748f10
extern "C" char DAT_1431deff0[];

extern "C" void sub_14001afb0(void) {
  BSFixedString_ctor_b0f90(DAT_1431deff0, "FrustumSwMap");
  atexit((void (*)(void))BSFixedString_Release_On_48f10);
}
