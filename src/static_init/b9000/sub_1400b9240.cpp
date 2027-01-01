// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143257dd0 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257dd0[];
extern "C" char DAT_141817284[];
extern "C" void BSFixedString_Release_On_a7250();

extern "C" void sub_1400b9240() {
    static_object::String(DAT_143257dd0, str_All, BSFixedString_Release_On_a7250);
}
