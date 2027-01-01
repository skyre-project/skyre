// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143257d98 from "~Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d98[];
extern "C" void BSFixedString_Release_On_a7040();

extern "C" void sub_1400b8ee0() {
    static_object::String(g_strKeys_2, "~Keys", BSFixedString_Release_On_a7040);
}
