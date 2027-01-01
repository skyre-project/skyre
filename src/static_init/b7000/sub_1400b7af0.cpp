// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143256640 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143256640[];
extern "C" void sub_1417a6580();

extern "C" void sub_1400b7af0() {
    static_object::String(DAT_143256640, "~Scrolls", sub_1417a6580);
}
