// name: FixedString_FurnitureMarkerLay_Init  // src: EXE (constructs the BSFixedString at 14332e340 from "FurnitureMarkerLay")
// sub_1400e89d0 -- e20b static-init thunk (family A). desc=rdata desc_141a6f650.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b26b0(void);
extern "C" char DAT_14332e340[];
extern "C" char desc_141a6f650[];

extern "C" void sub_1400e89d0(void) {
  BSFixedString_ctor_b0f90(BSFurnitureMarker_LayFS, desc_141a6f650);
  atexit((void (*)(void))dtor_1417b26b0);
}
