// name: FixedString_FurnitureMarkerLean_Init  // src: EXE (constructs the BSFixedString at 14332e348 from "FurnitureMarkerLean")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e348[];
extern "C" char desc_141a6f668[];
extern "C" void sub_1417b26d0();

extern "C" void sub_1400e8a30() {
    static_object::String(BSFurnitureMarker_LeanFS, desc_141a6f668, sub_1417b26d0);
}
