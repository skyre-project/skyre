// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1431df0b8 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1431df0b8[];
extern "C" void BSFixedString_Release_On_48fb0();

extern "C" void sub_14001b190() {
    static_object::String(DAT_1431df0b8, "Refraction", BSFixedString_Release_On_48fb0);
}
