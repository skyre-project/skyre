// name: FixedString_Windhelm_Init  // src: EXE (constructs the BSFixedString at 143258c30 from "Windhelm")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c30[];
extern "C" void sub_1417ac750();

extern "C" void sub_1400c2800() {
    static_object::String(g_strWindhelm, "Windhelm", sub_1417ac750);
}
