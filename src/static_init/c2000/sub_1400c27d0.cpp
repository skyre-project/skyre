// name: FixedString_Whiterun_Init  // src: EXE (constructs the BSFixedString at 143258c68 from "Whiterun")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c68[];
extern "C" void sub_1417ac740();

extern "C" void sub_1400c27d0() {
    static_object::String(g_strWhiterun, "Whiterun", sub_1417ac740);
}
