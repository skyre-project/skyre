// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1431dfc48 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1431dfc48[];
extern "C" void sub_14174a6b0();

extern "C" void sub_14001d800() {
    static_object::String(DAT_1431dfc48, "Weapons", sub_14174a6b0);
}
