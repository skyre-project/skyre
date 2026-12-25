// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 14219e620 from "Render")
// sub_14000d600 -- static-initializer thunk: init(&DAT_14219e620, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d600, size 39; string-literal descriptor "Render".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fed0(void);  // 14173fed0
extern "C" char DAT_14219e620[];

extern "C" void sub_14000d600(void) {
  BSFixedString_ctor_b0f90(DAT_14219e620, "Render");
  atexit((void (*)(void))BSFixedString_Release_On_3fed0);
}
