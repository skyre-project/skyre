// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 1431a55f0 from "SortWeight")
// sub_1400180a0 -- static-initializer thunk: init(&DAT_1431a55f0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x1400180a0, size 39; string-literal descriptor "SortWeight".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46db0(void);  // 141746db0
extern "C" char DAT_1431a55f0[];

extern "C" void sub_1400180a0(void) {
  BSFixedString_ctor_b0f90(DAT_1431a55f0, "SortWeight");
  atexit((void (*)(void))BSFixedString_Release_On_46db0);
}
