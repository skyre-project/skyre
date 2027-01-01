// name: FixedString_Quest_Marker_Init  // src: EXE (constructs the BSFixedString at 143258c88 from "Quest Marker")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c88[];
extern "C" void BSFixedString_Release_On_ac700();

extern "C" void sub_1400c2710() {
    static_object::String(g_strQuestMarker, "Quest Marker", BSFixedString_Release_On_ac700);
}
