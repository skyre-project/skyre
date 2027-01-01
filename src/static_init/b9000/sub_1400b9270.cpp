// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257de0 from "Apparel")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257de0[];
extern "C" char DAT_141817290[];
extern "C" void BSFixedString_Release_On_a7260();

extern "C" void sub_1400b9270() {
    static_object::String(DAT_143257de0, str_Apparel, BSFixedString_Release_On_a7260);
}
