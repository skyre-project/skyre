// name: FixedString_Data_MaxHeights_Init  // src: EXE (constructs the BSFixedString at 1431df4e0 from "Data\MaxHeights")
#include "static_object.h"

extern "C" char DAT_1431df4e0[];
extern "C" void sub_141749910();

extern "C" void sub_14001bff0() {
    static_object::String(DAT_1431df4e0, "Data\\MaxHeights", sub_141749910);
}
