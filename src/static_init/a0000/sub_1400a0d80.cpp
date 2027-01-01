// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432426b0 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1432426b0[];
extern "C" void sub_1417981f0();

extern "C" void sub_1400a0d80() {
    static_object::String(DAT_1432426b0, "Weapons", sub_1417981f0);
}
