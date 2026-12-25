// name: FixedString_Up_Init  // src: EXE (constructs the BSFixedString at 14332e390 from "Up")
// sub_1400e8940 -- e20b static-init thunk (family A). desc=rdata desc_141b54488.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2680(void);
extern "C" char DAT_14332e390[];
extern "C" char desc_141b54488[];

extern "C" void sub_1400e8940(void) {
  BSFixedString_ctor_b0f90(g_strUp, desc_141b54488);
  atexit((void (*)(void))dtor_1417b2680);
}
