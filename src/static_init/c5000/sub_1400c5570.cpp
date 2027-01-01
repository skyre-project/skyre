// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143259888 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143259888[];
extern "C" void sub_1417ae580();

extern "C" void sub_1400c5570() {
    static_object::String(DAT_143259888, "~Weapons", sub_1417ae580);
}
