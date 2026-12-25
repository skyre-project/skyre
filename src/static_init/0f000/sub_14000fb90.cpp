// name: FixedString_AtT_Init  // src: EXE (constructs the BSFixedString at 1421a3d80 from "AtT")
// sub_14000fb90 -- static-initializer thunk: init(&DAT_1421a3d80, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000fb90, size 39; data-pointer descriptor &DAT_1417fc5d0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_416d0(void);  // 1417416d0
extern "C" char DAT_1421a3d80[];
extern "C" char DAT_1417fc5d0[];

extern "C" void sub_14000fb90(void) {
  BSFixedString_ctor_b0f90(g_strAtT, DAT_1417fc5d0);
  atexit((void (*)(void))BSFixedString_Release_On_416d0);
}
