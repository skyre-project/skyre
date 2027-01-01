// name: FixedString_HKBow_Init  // src: EXE (constructs the BSFixedString at 143256510 from "HKBow")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256510[];
extern "C" void sub_1417a61c0();

extern "C" void sub_1400b6fd0() {
    static_object::String(g_strHKBow, "HKBow", sub_1417a61c0);
}
