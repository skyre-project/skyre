// name: FixedString_IdleCartPrisonerCExit_Init  // src: EXE (constructs the BSFixedString at 143243f60 from "IdleCartPrisonerCExit")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f60[];
extern "C" void sub_141799df0();

extern "C" void sub_1400a2a30() {
    static_object::String(g_strIdleCartPrisonerCExit, "IdleCartPrisonerCExit", sub_141799df0);
}
