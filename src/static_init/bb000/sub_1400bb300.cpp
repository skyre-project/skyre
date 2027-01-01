// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143258128 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258128[];
extern "C" char DAT_1418172cc[];
extern "C" void BSFixedString_Release_On_a8200();

extern "C" void sub_1400bb300() {
    static_object::String(DAT_143258128, str_Misc, BSFixedString_Release_On_a8200);
}
