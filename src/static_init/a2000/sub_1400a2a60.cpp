// name: FixedString_IdleCartPrisonerCIdle_Init  // src: EXE (constructs the BSFixedString at 143243f58 from "IdleCartPrisonerCIdle")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f58[];
extern "C" void sub_141799e00();

extern "C" void sub_1400a2a60() {
    static_object::String(g_strIdleCartPrisonerCIdle, "IdleCartPrisonerCIdle", sub_141799e00);
}
