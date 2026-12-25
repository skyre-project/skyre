// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 14219e700 from "DrawWorldRoot")
// sub_14000d360 -- static-initializer thunk: init(&DAT_14219e700, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d360, size 39; string-literal descriptor "DrawWorldRoot".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fdf0(void);  // 14173fdf0
extern "C" char DAT_14219e700[];

extern "C" void sub_14000d360(void) {
  BSFixedString_ctor_b0f90(DAT_14219e700, "DrawWorldRoot");
  atexit((void (*)(void))BSFixedString_Release_On_3fdf0);
}
