// name: FixedString_FurnitureMarkerSit_Init  // src: EXE (constructs the BSFixedString at 14332e338 from "FurnitureMarkerSit")
// sub_1400e8a90 -- e20b static-init thunk (family A). desc=rdata desc_141a6f638.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b26f0(void);
extern "C" char DAT_14332e338[];
extern "C" char desc_141a6f638[];

extern "C" void sub_1400e8a90(void) {
  BSFixedString_ctor_b0f90(BSFurnitureMarker_SitFS, desc_141a6f638);
  atexit((void (*)(void))dtor_1417b26f0);
}
