// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143256128 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_143256128[];
extern "C" void sub_1417a56f0();

extern "C" void sub_1400b5880() {
    static_object::String(DAT_143256128, "~Apparel", sub_1417a56f0);
}
