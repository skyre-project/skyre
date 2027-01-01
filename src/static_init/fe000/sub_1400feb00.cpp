// name: FixedString_String_Init  // src: EXE (constructs the BSFixedString at 1433d3a58 from "String[]")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a58[];
extern "C" char DAT_141b26e90[];
extern "C" void BSFixedString_Release_On_c0930();

extern "C" void sub_1400feb00() {
    static_object::StringNoexcept(g_strString_2, str_String_2, BSFixedString_Release_On_c0930);
}
