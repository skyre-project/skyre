// name: FixedString_HKDualWieldLeft_Init  // src: EXE (constructs the BSFixedString at 143256540 from "HKDualWieldLeft")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256540[];
extern "C" void sub_1417a62a0();

extern "C" void sub_1400b7270() {
    static_object::String(g_strHKDualWieldLeft, "HKDualWieldLeft", sub_1417a62a0);
}
