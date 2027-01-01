// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1431e0480 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1431e0480[];
extern "C" void sub_14174c490();

extern "C" void sub_140020dd0() {
    static_object::String(DAT_1431e0480, "Weapons", sub_14174c490);
}
