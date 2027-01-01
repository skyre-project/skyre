// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143244220 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143244220[];
extern "C" void sub_14179a9b0();

extern "C" void sub_1400a43e0() {
    static_object::String(DAT_143244220, "~Weapons", sub_14179a9b0);
}
