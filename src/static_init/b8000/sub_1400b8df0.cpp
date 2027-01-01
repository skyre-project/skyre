// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143257d58 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d58[];
extern "C" char DAT_1418172d4[];
extern "C" void BSFixedString_Release_On_a6ff0();

extern "C" void sub_1400b8df0() {
    static_object::String(g_strAll_3, str_All_2, BSFixedString_Release_On_a6ff0);
}
