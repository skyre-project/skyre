// name: FixedString_INVALID_Init  // src: EXE (constructs the BSFixedString at 14332e368 from "INVALID")
// sub_1400e8970 -- e20b static-init thunk (family A). desc=rdata desc_141a2d7d8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2690(void);
extern "C" char DAT_14332e368[];
extern "C" char desc_141a2d7d8[];

extern "C" void sub_1400e8970(void) {
  BSFixedString_ctor_b0f90(BSFurnitureMarker_InvalidFS, desc_141a2d7d8);
  atexit((void (*)(void))dtor_1417b2690);
}
