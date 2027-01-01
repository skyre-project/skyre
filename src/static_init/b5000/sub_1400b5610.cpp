// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143255e80 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_143255e80[];
extern "C" void sub_1417a5480();

extern "C" void sub_1400b5610() {
    static_object::String(DAT_143255e80, "ZPrePassRender", sub_1417a5480);
}
