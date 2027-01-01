// name: FixedString_Solstheim_Locations_Discovered_Init  // src: EXE (constructs the BSFixedString at 1431a5360 from "Solstheim Locations Discovered")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5360[];
extern "C" void sub_1417454e0();

extern "C" void sub_140015a60() {
    static_object::String(g_strSolstheimLocationsDiscovered, "Solstheim Locations Discovered", sub_1417454e0);
}
