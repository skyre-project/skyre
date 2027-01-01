// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 1431df110 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_1431df110[];
extern "C" void BSFixedString_Release_On_48de0();

extern "C" void sub_14001ac20() {
    static_object::String(DAT_1431df110, "1stPAccum", BSFixedString_Release_On_48de0);
}
