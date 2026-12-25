// name: FixedString_Right_Init  // src: EXE (constructs the BSFixedString at 14332e388 from "Right")
// sub_1400e8910 -- e20b static-init thunk (family A). desc=rdata desc_141b54480.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2670(void);
extern "C" char DAT_14332e388[];
extern "C" char desc_141b54480[];

extern "C" void sub_1400e8910(void) {
  BSFixedString_ctor_b0f90(g_strRight, desc_141b54480);
  atexit((void (*)(void))dtor_1417b2670);
}
