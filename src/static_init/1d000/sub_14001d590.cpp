// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1431dfca8 from "~Potions")
#include "static_object.h"

extern "C" char DAT_1431dfca8[];
extern "C" void sub_14174a5e0();

extern "C" void sub_14001d590() {
    static_object::String(DAT_1431dfca8, "~Potions", sub_14174a5e0);
}
