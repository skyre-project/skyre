// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431a5590 from "Misc")
// sub_140017fb0 -- static-initializer thunk: init(&DAT_1431a5590, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017fb0, size 39; data-pointer descriptor &DAT_1418172cc.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46d60(void);  // 141746d60
extern "C" char DAT_1431a5590[];
extern "C" char DAT_1418172cc[];

extern "C" void sub_140017fb0(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5590, str_Misc);
  atexit((void (*)(void))BSFixedString_Release_On_46d60);
}
