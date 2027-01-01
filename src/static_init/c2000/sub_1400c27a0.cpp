// name: FixedString_Waypoint_Init  // src: EXE (constructs the BSFixedString at 143258c80 from "Waypoint")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c80[];
extern "C" void sub_1417ac730();

extern "C" void sub_1400c27a0() {
    static_object::String(g_strWaypoint, "Waypoint", sub_1417ac730);
}
