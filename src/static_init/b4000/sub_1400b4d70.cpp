// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 143255ed8 from "Depth")
#include "static_object.h"

extern "C" char DAT_143255ed8[];
extern "C" void sub_1417a51a0();

extern "C" void sub_1400b4d70() {
    static_object::String(DAT_143255ed8, "Depth", sub_1417a51a0);
}
