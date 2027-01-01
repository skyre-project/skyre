// name: FixedString_MaxHeightNode_Init  // src: EXE (constructs the BSFixedString at 1431df188 from "MaxHeightNode")
#include "static_object.h"

extern "C" char DAT_1431df188[];
extern "C" void BSFixedString_Release_On_48d70();

extern "C" void sub_14001ab60() {
    static_object::String(DAT_1431df188, "MaxHeightNode", BSFixedString_Release_On_48d70);
}
