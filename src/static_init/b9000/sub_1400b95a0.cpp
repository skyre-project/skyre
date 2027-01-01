// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143257de8 from "Potions")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257de8[];
extern "C" char DAT_141817298[];
extern "C" void BSFixedString_Release_On_a7370();

extern "C" void sub_1400b95a0() {
    static_object::String(DAT_143257de8, str_Potions, BSFixedString_Release_On_a7370);
}
