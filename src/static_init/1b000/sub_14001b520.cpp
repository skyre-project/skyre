// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1431df088 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_1431df088[];
extern "C" void sub_1417490e0();

extern "C" void sub_14001b520() {
    static_object::String(DAT_1431df088, "WaitMTRender", sub_1417490e0);
}
