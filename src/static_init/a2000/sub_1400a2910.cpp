// name: FixedString_bowAttackStart_Init  // src: EXE (constructs the BSFixedString at 143243f40 from "bowAttackStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f40[];
extern "C" void sub_141799d90();

extern "C" void sub_1400a2910() {
    static_object::String(g_strbowAttackStart, "bowAttackStart", sub_141799d90);
}
