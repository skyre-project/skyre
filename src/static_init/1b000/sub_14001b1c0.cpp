// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 1431def68 from "Render")
// sub_14001b1c0 -- static-initializer thunk: init(&DAT_1431def68, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b1c0, size 39; string-literal descriptor "Render".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48fc0(void);  // 141748fc0
extern "C" char DAT_1431def68[];

extern "C" void sub_14001b1c0(void) {
  BSFixedString_ctor_b0f90(DAT_1431def68, "Render");
  atexit((void (*)(void))BSFixedString_Release_On_48fc0);
}
