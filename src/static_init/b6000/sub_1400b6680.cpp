// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143256330 from "~Misc")
#include "static_object.h"

extern "C" char DAT_143256330[];
extern "C" void sub_1417a5dd0();

extern "C" void sub_1400b6680() {
    static_object::String(DAT_143256330, "~Misc", sub_1417a5dd0);
}
