// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257e30 from "~Apparel")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e30[];
extern "C" char DAT_1418172f0[];
extern "C" void BSFixedString_Release_On_a7290();

extern "C" void sub_1400b9300() {
    static_object::String(DAT_143257e30, str_Apparel_2, BSFixedString_Release_On_a7290);
}
