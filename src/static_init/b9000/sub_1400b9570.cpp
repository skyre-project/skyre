// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257e18 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e18[];
extern "C" char DAT_1418172cc[];
extern "C" void BSFixedString_Release_On_a7360();

extern "C" void sub_1400b9570() {
    static_object::String(DAT_143257e18, str_Misc, BSFixedString_Release_On_a7360);
}
