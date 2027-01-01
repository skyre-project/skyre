// name: FixedString_HKPoison_Init  // src: EXE (constructs the BSFixedString at 1432564e8 from "HKPoison")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432564e8[];
extern "C" void sub_1417a63a0();

extern "C" void sub_1400b7570() {
    static_object::String(g_strHKPoison, "HKPoison", sub_1417a63a0);
}
