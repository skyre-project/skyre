// name: FixedString_BOM_Init  // src: EXE (constructs the BSFixedString at 14332e3e0 from "BOM")
// sub_1400e8bb0 -- e20b static-init thunk (family A). desc=rdata desc_141a6fefc.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2730(void);
extern "C" char DAT_14332e3e0[];
extern "C" char desc_141a6fefc[];

extern "C" void sub_1400e8bb0(void) {
  BSFixedString_ctor_b0f90(BSBoneMap_TagS, desc_141a6fefc);
  atexit((void (*)(void))dtor_1417b2730);
}
