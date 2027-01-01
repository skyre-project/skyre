// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 1431df060 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_1431df060[];
extern "C" void BSFixedString_Release_On_48ea0();

extern "C" void sub_14001ae60() {
    static_object::String(DAT_1431df060, "1stPersonDraw", BSFixedString_Release_On_48ea0);
}
