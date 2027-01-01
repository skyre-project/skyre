// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143255b18 from "Apparel")
#include "static_object.h"

extern "C" char DAT_143255b18[];
extern "C" void sub_1417a4840();

extern "C" void sub_1400b3cb0() {
    static_object::String(DAT_143255b18, "Apparel", sub_1417a4840);
}
