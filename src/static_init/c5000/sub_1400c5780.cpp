// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143259838 from "Weapons")
#include "static_object.h"

extern "C" char DAT_143259838[];
extern "C" void sub_1417ae630();

extern "C" void sub_1400c5780() {
    static_object::String(DAT_143259838, "Weapons", sub_1417ae630);
}
