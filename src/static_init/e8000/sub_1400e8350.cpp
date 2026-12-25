// name: FixedString_PAP_Init  // src: EXE (constructs the BSFixedString at 14332e1d0 from "PAP")
// sub_1400e8350 -- e20b static-init thunk (family A). desc=rdata desc_141a6c854.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2420(void);
extern "C" char DAT_14332e1d0[];
extern "C" char desc_141a6c854[];

extern "C" void sub_1400e8350(void) {
  BSFixedString_ctor_b0f90(g_strPAP, desc_141a6c854);
  atexit((void (*)(void))dtor_1417b2420);
}
