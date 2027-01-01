// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1432441e8 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_1432441e8[];
extern "C" void sub_14179aa20();

extern "C" void sub_1400a4530() {
    static_object::String(DAT_1432441e8, "Scrolls", sub_14179aa20);
}
