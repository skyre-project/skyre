// name: FixedString_SixaxisEngageLockR_Init  // src: EXE (constructs the BSFixedString at 143258030 from "SixaxisEngageLockR")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258030[];
extern "C" void BSFixedString_Release_On_a7cd0();

extern "C" void sub_1400ba860() {
    static_object::String(g_strSixaxisEngageLockR, "SixaxisEngageLockR", BSFixedString_Release_On_a7cd0);
}
