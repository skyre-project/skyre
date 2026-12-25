// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 14219e650 from "ZPrePassAccumSort")
// sub_14000da80 -- static-initializer thunk: init(&DAT_14219e650, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000da80, size 39; string-literal descriptor "ZPrePassAccumSort".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_40050(void);  // 141740050
extern "C" char DAT_14219e650[];

extern "C" void sub_14000da80(void) {
  BSFixedString_ctor_b0f90(DAT_14219e650, "ZPrePassAccumSort");
  atexit((void (*)(void))BSFixedString_Release_On_40050);
}
