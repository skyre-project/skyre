// name: FixedString_BSPSysHavokUpdateModifier_Init  // src: EXE (constructs the BSFixedString at 14331f160 from "BSPSysHavokUpdateModifier")
// sub_1400e74e0 -- e20b static-init thunk (family A). desc=rdata desc_141a5f440.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2120(void);
extern "C" char DAT_14331f160[];
extern "C" char desc_141a5f440[];

extern "C" void sub_1400e74e0(void) {
  BSFixedString_ctor_b0f90(BSPSysHavokUpdateModifier_HavokUpdateModTagS, desc_141a5f440);
  atexit((void (*)(void))dtor_1417b2120);
}
