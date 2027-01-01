// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1432565f0 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_1432565f0[];
extern "C" void sub_1417a6600();

extern "C" void sub_1400b7c70() {
    static_object::String(DAT_1432565f0, "Scrolls", sub_1417a6600);
}
