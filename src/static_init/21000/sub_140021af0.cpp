// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1431e05e0 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_1431e05e0[];
extern "C" void sub_14174ca20();

extern "C" void sub_140021af0() {
    static_object::String(DAT_1431e05e0, "ZPrePassRender", sub_14174ca20);
}
