// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 14325a5a8 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_14325a5a8[];
extern "C" void sub_1417aff00();

extern "C" void sub_1400c9fb0() {
    static_object::String(DAT_14325a5a8, "MainCulling", sub_1417aff00);
}
