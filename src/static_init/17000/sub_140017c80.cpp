// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431a5548 from "All")
// sub_140017c80 -- static-initializer thunk: init(&DAT_1431a5548, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017c80, size 39; data-pointer descriptor &DAT_141817284.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46c50(void);  // 141746c50
extern "C" char DAT_1431a5548[];
extern "C" char DAT_141817284[];

extern "C" void sub_140017c80(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5548, str_All);
  atexit((void (*)(void))BSFixedString_Release_On_46c50);
}
