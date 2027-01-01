// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 1431dfe98 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_1431dfe98[];
extern "C" void sub_14174a7d0();

extern "C" void sub_14001db60() {
    static_object::String(DAT_1431dfe98, "1stPersonDraw", sub_14174a7d0);
}
