// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1431df098 from "DrawWorldEnd")
// sub_14001ae90 -- static-initializer thunk: init(&DAT_1431df098, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ae90, size 39; string-literal descriptor "DrawWorldEnd".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48eb0(void);  // 141748eb0
extern "C" char DAT_1431df098[];

extern "C" void sub_14001ae90(void) {
  BSFixedString_ctor_b0f90(DAT_1431df098, "DrawWorldEnd");
  atexit((void (*)(void))BSFixedString_Release_On_48eb0);
}
