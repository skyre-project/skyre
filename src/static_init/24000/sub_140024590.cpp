// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1431e0bd0 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_1431e0bd0[];
extern "C" void sub_14174e400();

extern "C" void sub_140024590() {
    static_object::String(DAT_1431e0bd0, "ZPrePassRender", sub_14174e400);
}
