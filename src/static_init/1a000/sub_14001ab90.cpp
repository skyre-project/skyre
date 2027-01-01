// name: FixedString_Data_MaxHeights_Init  // src: EXE (constructs the BSFixedString at 1431df190 from "Data\MaxHeights")
#include "static_object.h"

extern "C" char DAT_1431df190[];
extern "C" void BSFixedString_Release_On_48d80();

extern "C" void sub_14001ab90() {
    static_object::String(DAT_1431df190, "Data\\MaxHeights", BSFixedString_Release_On_48d80);
}
