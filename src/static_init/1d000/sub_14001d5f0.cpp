// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1431dfc98 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_1431dfc98[];
extern "C" void sub_14174a600();

extern "C" void sub_14001d5f0() {
    static_object::String(DAT_1431dfc98, "~Weapons", sub_14174a600);
}
