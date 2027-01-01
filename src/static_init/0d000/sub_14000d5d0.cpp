// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 14219e770 from "Refraction")
#include "static_object.h"

extern "C" char DAT_14219e770[];
extern "C" void BSFixedString_Release_On_3fec0();

extern "C" void sub_14000d5d0() {
    static_object::String(DAT_14219e770, "Refraction", BSFixedString_Release_On_3fec0);
}
