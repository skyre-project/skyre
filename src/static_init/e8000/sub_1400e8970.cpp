// name: FixedString_INVALID_Init  // src: EXE (constructs the BSFixedString at 14332e368 from "INVALID")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e368[];
extern "C" char desc_141a2d7d8[];
extern "C" void sub_1417b2690();

extern "C" void sub_1400e8970() {
    static_object::String(BSFurnitureMarker_InvalidFS, desc_141a2d7d8, sub_1417b2690);
}
