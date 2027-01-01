// name: FixedString_recoilStart_Init  // src: EXE (constructs the BSFixedString at 143243ed0 from "recoilStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243ed0[];
extern "C" void sub_141799eb0();

extern "C" void sub_1400a2c70() {
    static_object::String(g_strrecoilStart, "recoilStart", sub_141799eb0);
}
