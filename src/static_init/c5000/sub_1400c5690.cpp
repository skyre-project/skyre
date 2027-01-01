// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143259848 from "Potions")
#include "static_object.h"

extern "C" char DAT_143259848[];
extern "C" void sub_1417ae5e0();

extern "C" void sub_1400c5690() {
    static_object::String(DAT_143259848, "Potions", sub_1417ae5e0);
}
