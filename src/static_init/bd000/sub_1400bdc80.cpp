// name: FixedString_Block_Init  // src: EXE (constructs the BSFixedString at 143258678 from "Block")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258678[];
extern "C" void BSFixedString_Release_On_a9bd0();

extern "C" void sub_1400bdc80() {
    static_object::String(g_strBlock, "Block", BSFixedString_Release_On_a9bd0);
}
