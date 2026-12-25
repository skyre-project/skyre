// name: FixedString_ProjectileNode_Init  // src: EXE (constructs the BSFixedString at 1431a56b0 from "ProjectileNode")
// sub_1400185d0 -- static-initializer thunk: init(&DAT_1431a56b0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x1400185d0, size 39; string-literal descriptor "ProjectileNode".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_471e0(void);  // 1417471e0
extern "C" char DAT_1431a56b0[];

extern "C" void sub_1400185d0(void) {
  BSFixedString_ctor_b0f90(g_strProjectileNode, "ProjectileNode");
  atexit((void (*)(void))BSFixedString_Release_On_471e0);
}
