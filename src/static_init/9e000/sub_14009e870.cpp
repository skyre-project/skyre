// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1432305f8 from "Depth")
#include "static_object.h"

extern "C" char DAT_1432305f8[];
extern "C" void sub_141797030();

extern "C" void sub_14009e870() {
    static_object::String(DAT_1432305f8, "Depth", sub_141797030);
}
