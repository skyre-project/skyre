// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143256428 from "Apparel")
#include "static_object.h"

extern "C" char DAT_143256428[];
extern "C" void sub_1417a6160();

extern "C" void sub_1400b6eb0() {
    static_object::String(DAT_143256428, "Apparel", sub_1417a6160);
}
