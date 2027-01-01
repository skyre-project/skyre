// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143255f68 from "Debug")
#include "static_object.h"

extern "C" char DAT_143255f68[];
extern "C" void sub_1417a5180();

extern "C" void sub_1400b4d10() {
    static_object::String(DAT_143255f68, "Debug", sub_1417a5180);
}
