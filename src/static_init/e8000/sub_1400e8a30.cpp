// name: FixedString_FurnitureMarkerLean_Init  // src: EXE (constructs the BSFixedString at 14332e348 from "FurnitureMarkerLean")
// sub_1400e8a30 -- e20b static-init thunk (family A). desc=rdata desc_141a6f668.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b26d0(void);
extern "C" char DAT_14332e348[];
extern "C" char desc_141a6f668[];

extern "C" void sub_1400e8a30(void) {
  BSFixedString_ctor_b0f90(BSFurnitureMarker_LeanFS, desc_141a6f668);
  atexit((void (*)(void))dtor_1417b26d0);
}
