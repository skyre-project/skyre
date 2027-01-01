// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257f40 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257f40[];
extern "C" char DAT_1418172cc[];
extern "C" void BSFixedString_Release_On_a7500();

extern "C" void sub_1400b9a70() {
    static_object::String(DAT_143257f40, str_Misc, BSFixedString_Release_On_a7500);
}
