// name: FixedString_blockStart_Init  // src: EXE (constructs the BSFixedString at 143243f30 from "blockStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f30[];
extern "C" void sub_141799e50();

extern "C" void sub_1400a2b50() {
    static_object::String(g_strblockStart, "blockStart", sub_141799e50);
}
