// name: FixedString_HKDagger_Init  // src: EXE (constructs the BSFixedString at 143256508 from "HKDagger")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256508[];
extern "C" void sub_1417a6290();

extern "C" void sub_1400b7240() {
    static_object::String(g_strHKDagger, "HKDagger", sub_1417a6290);
}
