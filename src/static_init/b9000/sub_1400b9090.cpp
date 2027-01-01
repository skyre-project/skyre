// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257d50 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d50[];
extern "C" char DAT_1418172cc[];
extern "C" void BSFixedString_Release_On_a70d0();

extern "C" void sub_1400b9090() {
    static_object::String(g_strMisc, str_Misc, BSFixedString_Release_On_a70d0);
}
