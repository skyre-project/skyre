// name: FixedString_FurnitureMarkerSit_Init  // src: EXE (constructs the BSFixedString at 14332e338 from "FurnitureMarkerSit")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e338[];
extern "C" char desc_141a6f638[];
extern "C" void sub_1417b26f0();

extern "C" void sub_1400e8a90() {
    static_object::String(BSFurnitureMarker_SitFS, desc_141a6f638, sub_1417b26f0);
}
