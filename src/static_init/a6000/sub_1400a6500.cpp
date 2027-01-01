// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143244bd0 from "Debug")
#include "static_object.h"

extern "C" char DAT_143244bd0[];
extern "C" void sub_14179ca90();

extern "C" void sub_1400a6500() {
    static_object::String(DAT_143244bd0, "Debug", sub_14179ca90);
}
