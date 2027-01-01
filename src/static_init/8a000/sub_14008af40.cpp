// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1432033e0 from "Depth")
#include "static_object.h"

extern "C" char DAT_1432033e0[];
extern "C" void sub_14178e640();

extern "C" void sub_14008af40() {
    static_object::String(DAT_1432033e0, "Depth", sub_14178e640);
}
