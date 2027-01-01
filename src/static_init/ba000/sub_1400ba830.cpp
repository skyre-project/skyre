// name: FixedString_SixaxisEngageLockL_Init  // src: EXE (constructs the BSFixedString at 143258028 from "SixaxisEngageLockL")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258028[];
extern "C" void BSFixedString_Release_On_a7cc0();

extern "C" void sub_1400ba830() {
    static_object::String(g_strSixaxisEngageLockL, "SixaxisEngageLockL", BSFixedString_Release_On_a7cc0);
}
