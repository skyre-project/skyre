// name: FixedString_FurnitureMarkerVis_Init  // src: EXE (constructs the BSFixedString at 1431a5470 from "FurnitureMarkerVis")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5470[];
extern "C" void BSFixedString_Release_On_45ff0();

extern "C" void sub_140016c20() {
    static_object::String(g_strFurnitureMarkerVis, "FurnitureMarkerVis", BSFixedString_Release_On_45ff0);
}
