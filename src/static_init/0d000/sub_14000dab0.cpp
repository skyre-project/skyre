// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 14219e638 from "ZPrePassRender")
// sub_14000dab0 -- static-initializer thunk: init(&DAT_14219e638, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000dab0, size 39; string-literal descriptor "ZPrePassRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_40060(void);  // 141740060
extern "C" char DAT_14219e638[];

extern "C" void sub_14000dab0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e638, "ZPrePassRender");
  atexit((void (*)(void))BSFixedString_Release_On_40060);
}
