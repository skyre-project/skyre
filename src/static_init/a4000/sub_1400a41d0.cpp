// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432441d8 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1432441d8[];
extern "C" void sub_14179a900();

extern "C" void sub_1400a41d0() {
    static_object::String(DAT_1432441d8, "Apparel", sub_14179a900);
}
