// name: FixedString_SetShoutMeterPercent_Init  // src: EXE (constructs the BSFixedString at 143256730 from "SetShoutMeterPercent")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256730[];
extern "C" void sub_1417a6700();

extern "C" void sub_1400b7e40() {
    static_object::String(g_strSetShoutMeterPercent, "SetShoutMeterPercent", sub_1417a6700);
}
