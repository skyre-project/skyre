// name: FixedString_FurnitureMarkerEntry_Init  // src: EXE (constructs the BSFixedString at 14332e330 from "FurnitureMarkerEntry")
// sub_1400e8880 -- e20b static-init thunk (family A). desc=rdata desc_141a6f620.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2640(void);
extern "C" char DAT_14332e330[];
extern "C" char desc_141a6f620[];

extern "C" void sub_1400e8880(void) {
  BSFixedString_ctor_b0f90(BSFurnitureMarker_EntryFS, desc_141a6f620);
  atexit((void (*)(void))dtor_1417b2640);
}
