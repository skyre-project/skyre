// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 14219e738 from "WaitOnUIUD")
// sub_14000d990 -- static-initializer thunk: init(&DAT_14219e738, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d990, size 39; string-literal descriptor "WaitOnUIUD".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_40000(void);  // 141740000
extern "C" char DAT_14219e738[];

extern "C" void sub_14000d990(void) {
  BSFixedString_ctor_b0f90(DAT_14219e738, "WaitOnUIUD");
  atexit((void (*)(void))BSFixedString_Release_On_40000);
}
