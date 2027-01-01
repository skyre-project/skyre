// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432565e0 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1432565e0[];
extern "C" void sub_1417a64e0();

extern "C" void sub_1400b7910() {
    static_object::String(DAT_1432565e0, "Apparel", sub_1417a64e0);
}
