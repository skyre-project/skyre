// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143203388 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_143203388[];
extern "C" void sub_14178e920();

extern "C" void sub_14008b7e0() {
    static_object::String(DAT_143203388, "ZPrePassRender", sub_14178e920);
}
