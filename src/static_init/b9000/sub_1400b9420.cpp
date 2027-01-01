// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143257e38 from "~Potions")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e38[];
extern "C" char DAT_141817300[];
extern "C" void BSFixedString_Release_On_a72f0();

extern "C" void sub_1400b9420() {
    static_object::String(DAT_143257e38, str_Potions_2, BSFixedString_Release_On_a72f0);
}
