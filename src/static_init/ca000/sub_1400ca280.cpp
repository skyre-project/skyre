// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 14325a518 from "SetStates")
#include "static_object.h"

extern "C" char DAT_14325a518[];
extern "C" void sub_1417afff0();

extern "C" void sub_1400ca280() {
    static_object::String(DAT_14325a518, "SetStates", sub_1417afff0);
}
