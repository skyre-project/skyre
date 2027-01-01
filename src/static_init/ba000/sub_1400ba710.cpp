// name: FixedString_DebugMode_Init  // src: EXE (constructs the BSFixedString at 143258020 from "DebugMode")
#include "static_object.h"

extern "C" char DAT_143258020[];
extern "C" void BSFixedString_Release_On_a7c60();

extern "C" void sub_1400ba710() {
    static_object::String(DAT_143258020, "DebugMode", BSFixedString_Release_On_a7c60);
}
