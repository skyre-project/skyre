// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431a5588 from "Keys")
// sub_140017f80 -- static-initializer thunk: init(&DAT_1431a5588, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140017f80, size 39; data-pointer descriptor &DAT_1418172c4.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46d50(void);  // 141746d50
extern "C" char DAT_1431a5588[];
extern "C" char DAT_1418172c4[];

extern "C" void sub_140017f80(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5588, str_Keys);
  atexit((void (*)(void))BSFixedString_Release_On_46d50);
}
