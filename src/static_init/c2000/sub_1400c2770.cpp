// name: FixedString_Solitude_Init  // src: EXE (constructs the BSFixedString at 143258c50 from "Solitude")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c50[];
extern "C" void sub_1417ac720();

extern "C" void sub_1400c2770() {
    static_object::String(g_strSolitude, "Solitude", sub_1417ac720);
}
