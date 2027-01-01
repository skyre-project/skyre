// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1431def80 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_1431def80[];
extern "C" void sub_141749150();

extern "C" void sub_14001b670() {
    static_object::String(DAT_1431def80, "ZPrePassRender", sub_141749150);
}
