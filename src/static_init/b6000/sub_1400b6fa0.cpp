// name: FixedString_HKBoundWeapon_Init  // src: EXE (constructs the BSFixedString at 143256580 from "HKBoundWeapon")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256580[];
extern "C" void sub_1417a61b0();

extern "C" void sub_1400b6fa0() {
    static_object::String(g_strHKBoundWeapon, "HKBoundWeapon", sub_1417a61b0);
}
