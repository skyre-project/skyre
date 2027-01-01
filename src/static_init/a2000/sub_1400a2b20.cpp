// name: FixedString_bedExitStart_Init  // src: EXE (constructs the BSFixedString at 143243ee8 from "bedExitStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243ee8[];
extern "C" void sub_141799e40();

extern "C" void sub_1400a2b20() {
    static_object::String(g_strbedExitStart, "bedExitStart", sub_141799e40);
}
