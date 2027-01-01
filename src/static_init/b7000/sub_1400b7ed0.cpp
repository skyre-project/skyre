// name: FixedString_SetStaminaMeterPercent_Init  // src: EXE (constructs the BSFixedString at 143256728 from "SetStaminaMeterPercent")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256728[];
extern "C" void sub_1417a6730();

extern "C" void sub_1400b7ed0() {
    static_object::String(g_strSetStaminaMeterPercent, "SetStaminaMeterPercent", sub_1417a6730);
}
