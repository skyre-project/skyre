// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 1431df048 from "DrawWorldRoot")
// sub_14001af20 -- static-initializer thunk: init(&DAT_1431df048, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001af20, size 39; string-literal descriptor "DrawWorldRoot".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48ee0(void);  // 141748ee0
extern "C" char DAT_1431df048[];

extern "C" void sub_14001af20(void) {
  BSFixedString_ctor_b0f90(DAT_1431df048, "DrawWorldRoot");
  atexit((void (*)(void))BSFixedString_Release_On_48ee0);
}
