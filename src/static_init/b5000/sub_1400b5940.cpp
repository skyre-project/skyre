// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143256158 from "~Keys")
#include "static_object.h"

extern "C" char DAT_143256158[];
extern "C" void sub_1417a5730();

extern "C" void sub_1400b5940() {
    static_object::String(DAT_143256158, "~Keys", sub_1417a5730);
}
