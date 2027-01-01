// name: FixedString_blockStop_Init  // src: EXE (constructs the BSFixedString at 143243f38 from "blockStop")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f38[];
extern "C" void sub_141799e60();

extern "C" void sub_1400a2b80() {
    static_object::String(g_strblockStop, "blockStop", sub_141799e60);
}
