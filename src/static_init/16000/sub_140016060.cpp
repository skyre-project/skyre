// name: FixedString_Default_Region_Name_Init  // src: EXE (constructs the BSFixedString at 1431a5388 from "Default Region Name")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5388[];
extern "C" void BSFixedString_Release_On_45710();

extern "C" void sub_140016060() {
    static_object::String(g_strDefaultRegionName, "Default Region Name", BSFixedString_Release_On_45710);
}
