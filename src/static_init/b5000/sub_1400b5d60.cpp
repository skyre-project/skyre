// name: FixedString_Take_All_Init  // src: EXE (constructs the BSFixedString at 143256188 from "Take All")
#include "static_object.h"

extern "C" char DAT_143256188[];
extern "C" void sub_1417a5890();

extern "C" void sub_1400b5d60() {
    static_object::String(DAT_143256188, "Take All", sub_1417a5890);
}
