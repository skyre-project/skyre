// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143256630 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_143256630[];
extern "C" void sub_1417a6510();

extern "C" void sub_1400b79a0() {
    static_object::String(DAT_143256630, "~Apparel", sub_1417a6510);
}
