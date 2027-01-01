// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143242480 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_143242480[];
extern "C" void sub_1417978e0();

extern "C" void sub_14009fee0() {
    static_object::String(DAT_143242480, "ZPrePassRender", sub_1417978e0);
}
