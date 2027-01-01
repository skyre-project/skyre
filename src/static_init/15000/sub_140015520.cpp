// name: FixedString_Locations_Discovered_Init  // src: EXE (constructs the BSFixedString at 1431a5010 from "Locations Discovered")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5010[];
extern "C" void sub_141745320();

extern "C" void sub_140015520() {
    static_object::String(TESTrackedEvents_strLocationsDiscovered, "Locations Discovered", sub_141745320);
}
