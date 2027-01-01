// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 143255eb0 from "SetStates")
#include "static_object.h"

extern "C" char DAT_143255eb0[];
extern "C" void sub_1417a5380();

extern "C" void sub_1400b5310() {
    static_object::String(DAT_143255eb0, "SetStates", sub_1417a5380);
}
