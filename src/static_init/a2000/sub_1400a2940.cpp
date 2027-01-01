// name: FixedString_crossbowAttackStart_Init  // src: EXE (constructs the BSFixedString at 143243f48 from "crossbowAttackStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f48[];
extern "C" void sub_141799da0();

extern "C" void sub_1400a2940() {
    static_object::String(g_strcrossbowAttackStart, "crossbowAttackStart", sub_141799da0);
}
