// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 14325a4e8 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_14325a4e8[];
extern "C" void sub_1417b00f0();

extern "C" void sub_1400ca580() {
    static_object::String(DAT_14325a4e8, "ZPrePassRender", sub_1417b00f0);
}
