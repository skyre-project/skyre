// name: FixedString_FurnitureMarkerEntry_Init  // src: EXE (constructs the BSFixedString at 14332e330 from "FurnitureMarkerEntry")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e330[];
extern "C" char desc_141a6f620[];
extern "C" void sub_1417b2640();

extern "C" void sub_1400e8880() {
    static_object::String(BSFurnitureMarker_EntryFS, desc_141a6f620, sub_1417b2640);
}
