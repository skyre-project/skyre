// name: FixedString_AttachT_Init  // src: EXE (constructs the BSFixedString at 1421a3d78 from "AttachT")
// sub_14000fc00 -- static-initializer thunk: init(&DAT_1421a3d78, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000fc00, size 39; string-literal descriptor "AttachT".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_41700(void);  // 141741700
extern "C" char DAT_1421a3d78[];

extern "C" void sub_14000fc00(void) {
  BSFixedString_ctor_b0f90(g_strAttachT, "AttachT");
  atexit((void (*)(void))BSFixedString_Release_On_41700);
}
