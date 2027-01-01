// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 1431e0c90 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_1431e0c90[];
extern "C" void sub_14174e210();

extern "C" void sub_140023fc0() {
    static_object::String(DAT_1431e0c90, "MainCulling", sub_14174e210);
}
