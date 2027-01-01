// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143256360 from "self")
#include "static_object.h"

extern "C" char DAT_143256360[];
extern "C" void sub_1417a5d20();

extern "C" void sub_1400b6450() {
    static_object::StringNoexcept(DAT_143256360, "self", sub_1417a5d20);
}
