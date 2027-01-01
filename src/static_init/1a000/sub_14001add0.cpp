// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1431defd8 from "Depth")
#include "static_object.h"

extern "C" char DAT_1431defd8[];
extern "C" void BSFixedString_Release_On_48e70();

extern "C" void sub_14001add0() {
    static_object::String(DAT_1431defd8, "Depth", BSFixedString_Release_On_48e70);
}
