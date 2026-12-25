// name: FixedString_BSPSysRecycleBoundModifier_Init  // src: EXE (constructs the BSFixedString at 14331f4e8 from "BSPSysRecycleBoundModifier")
// sub_1400e7be0 -- e20b static-init thunk (family A). desc=rdata desc_141a5fea8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b21b0(void);
extern "C" char DAT_14331f4e8[];
extern "C" char desc_141a5fea8[];

extern "C" void sub_1400e7be0(void) {
  BSFixedString_ctor_b0f90(BSPSysRecycleBoundModifier_ModifierTagS, desc_141a5fea8);
  atexit((void (*)(void))dtor_1417b21b0);
}
