// name: FixedString_recoilLargeStart_Init  // src: EXE (constructs the BSFixedString at 143243ed8 from "recoilLargeStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243ed8[];
extern "C" void sub_141799ea0();

extern "C" void sub_1400a2c40() {
    static_object::String(g_strrecoilLargeStart, "recoilLargeStart", sub_141799ea0);
}
