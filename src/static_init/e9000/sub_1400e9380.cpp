// name: FixedString_INV_Init  // src: EXE (constructs the BSFixedString at 14332fe68 from "INV")
// sub_1400e9380 -- e20b static-init thunk (family A). desc=rdata desc_141a720c0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2bf0(void);
extern "C" char DAT_14332fe68[];
extern "C" char desc_141a720c0[];

extern "C" void sub_1400e9380(void) {
  BSFixedString_ctor_b0f90(g_strINV, desc_141a720c0);
  atexit((void (*)(void))dtor_1417b2bf0);
}
