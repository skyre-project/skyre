// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143256478 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_143256478[];
extern "C" void sub_1417a61f0();

extern "C" void sub_1400b7060() {
    static_object::String(DAT_143256478, "~Apparel", sub_1417a61f0);
}
