// name: FixedString_HKDualWieldRight_Init  // src: EXE (constructs the BSFixedString at 143256548 from "HKDualWieldRight")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256548[];
extern "C" void sub_1417a62b0();

extern "C" void sub_1400b72a0() {
    static_object::String(g_strHKDualWieldRight, "HKDualWieldRight", sub_1417a62b0);
}
