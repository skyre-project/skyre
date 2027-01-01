// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143256438 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_143256438[];
extern "C" void sub_1417a63e0();

extern "C" void sub_1400b7630() {
    static_object::String(DAT_143256438, "Scrolls", sub_1417a63e0);
}
