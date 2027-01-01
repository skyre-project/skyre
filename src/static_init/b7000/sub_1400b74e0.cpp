// name: FixedString_HKMace_Init  // src: EXE (constructs the BSFixedString at 1432564f8 from "HKMace")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432564f8[];
extern "C" void sub_1417a6370();

extern "C" void sub_1400b74e0() {
    static_object::String(g_strHKMace, "HKMace", sub_1417a6370);
}
