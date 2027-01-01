// name: FixedString_Winterhold_Init  // src: EXE (constructs the BSFixedString at 143258c70 from "Winterhold")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c70[];
extern "C" void sub_1417ac760();

extern "C" void sub_1400c2830() {
    static_object::String(g_strWinterhold, "Winterhold", sub_1417ac760);
}
