// name: FixedString_FurnitureMarkerLay_Init  // src: EXE (constructs the BSFixedString at 14332e340 from "FurnitureMarkerLay")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e340[];
extern "C" char desc_141a6f650[];
extern "C" void sub_1417b26b0();

extern "C" void sub_1400e89d0() {
    static_object::String(BSFurnitureMarker_LayFS, desc_141a6f650, sub_1417b26b0);
}
