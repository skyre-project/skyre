// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 14325a5d0 from "Debug")
#include "static_object.h"

extern "C" char DAT_14325a5d0[];
extern "C" void sub_1417afdf0();

extern "C" void sub_1400c9c80() {
    static_object::String(DAT_14325a5d0, "Debug", sub_1417afdf0);
}
