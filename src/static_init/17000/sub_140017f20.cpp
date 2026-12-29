// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431a5570 from "Food")
// sub_140017f20 -- static-initializer thunk: init(&DAT_1431a5570, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017f20, size 39; data-pointer descriptor &DAT_1418172a8.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46d30(void);  // 141746d30
extern "C" char DAT_1431a5570[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_140017f20(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5570, str_Food);
  atexit((void (*)(void))BSFixedString_Release_On_46d30);
}
