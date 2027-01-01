// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1431e06c8 from "Debug")
#include "static_object.h"

extern "C" char DAT_1431e06c8[];
extern "C" void sub_14174c720();

extern "C" void sub_1400211f0() {
    static_object::String(DAT_1431e06c8, "Debug", sub_14174c720);
}
