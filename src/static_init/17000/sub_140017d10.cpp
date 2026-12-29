// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431a5598 from "~All")
// sub_140017d10 -- static-initializer thunk: init(&DAT_1431a5598, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017d10, size 39; data-pointer descriptor &DAT_1418172d4.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46c80(void);  // 141746c80
extern "C" char DAT_1431a5598[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_140017d10(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5598, str_All_2);
  atexit((void (*)(void))BSFixedString_Release_On_46c80);
}
