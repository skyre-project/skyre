// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1431dfdb8 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_1431dfdb8[];
extern "C" void sub_14174aa80();

extern "C" void sub_14001e370() {
    static_object::String(DAT_1431dfdb8, "ZPrePassRender", sub_14174aa80);
}
