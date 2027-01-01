// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 1431dfd90 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_1431dfd90[];
extern "C" void sub_14174a920();

extern "C" void sub_14001df50() {
    static_object::String(DAT_1431dfd90, "RenderScreenSplatter", sub_14174a920);
}
