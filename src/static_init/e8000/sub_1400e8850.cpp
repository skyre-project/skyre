// name: FixedString_Behind_Init  // src: EXE (constructs the BSFixedString at 14332e370 from "Behind")
// sub_1400e8850 -- e20b static-init thunk (family A). desc=rdata desc_141a6f688.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2630(void);
extern "C" char DAT_14332e370[];
extern "C" char desc_141a6f688[];

extern "C" void sub_1400e8850(void) {
  BSFixedString_ctor_b0f90(BSFurnitureMarker_EntryBehindFS, desc_141a6f688);
  atexit((void (*)(void))dtor_1417b2630);
}
