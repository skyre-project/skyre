// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143244ae8 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_143244ae8[];
extern "C" void sub_14179cd90();

extern "C" void sub_1400a6e00() {
    static_object::String(DAT_143244ae8, "ZPrePassRender", sub_14179cd90);
}
