// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 14219e648 from "ZPrePassAccumReg")
// sub_14000da50 -- static-initializer thunk: init(&DAT_14219e648, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000da50, size 39; string-literal descriptor "ZPrePassAccumReg".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_40040(void);  // 141740040
extern "C" char DAT_14219e648[];

extern "C" void sub_14000da50(void) {
  BSFixedString_ctor_b0f90(DAT_14219e648, "ZPrePassAccumReg");
  atexit((void (*)(void))BSFixedString_Release_On_40040);
}
