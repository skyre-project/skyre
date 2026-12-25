// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1431defe8 from "DirectionalSwMap")
// sub_14001ae30 -- static-initializer thunk: init(&DAT_1431defe8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ae30, size 39; string-literal descriptor "DirectionalSwMap".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e90(void);  // 141748e90
extern "C" char DAT_1431defe8[];

extern "C" void sub_14001ae30(void) {
  BSFixedString_ctor_b0f90(DAT_1431defe8, "DirectionalSwMap");
  atexit((void (*)(void))BSFixedString_Release_On_48e90);
}
