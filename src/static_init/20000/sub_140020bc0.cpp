// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1431e04d0 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_1431e04d0[];
extern "C" void sub_14174c3e0();

extern "C" void sub_140020bc0() {
    static_object::String(DAT_1431e04d0, "~Weapons", sub_14174c3e0);
}
