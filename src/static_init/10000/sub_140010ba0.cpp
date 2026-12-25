// name: FixedString_LOOKUP_FAILED_Init  // src: EXE (constructs the BSFixedString at 1421a3e98 from "LOOKUP FAILED!")
// sub_140010ba0 -- static-initializer thunk: init(&DAT_1421a3e98, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140010ba0, size 39; string-literal descriptor "LOOKUP FAILED!".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_ErrorStringC(void);  // 141742240
extern "C" char DAT_1421a3e98[];

extern "C" void sub_140010ba0(void) {
  BSFixedString_ctor_b0f90(ErrorStringC, "LOOKUP FAILED!");
  atexit((void (*)(void))BSFixedString_Release_On_ErrorStringC);
}
