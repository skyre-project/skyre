// name: FixedString_BBX_Init  // src: EXE (constructs the BSFixedString at 14332e3b0 from "BBX")
// sub_1400e8b10 -- e20b static-init thunk (family A). desc=rdata desc_141a6f8f8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2710(void);
extern "C" char DAT_14332e3b0[];
extern "C" char desc_141a6f8f8[];

extern "C" void sub_1400e8b10(void) {
  BSFixedString_ctor_b0f90(BSBound_TagS, desc_141a6f8f8);
  atexit((void (*)(void))dtor_1417b2710);
}
