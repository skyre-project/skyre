// name: FixedString_String_Init  // src: EXE (constructs the BSFixedString at 1433d3a50 from "String")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char* DAT_1433d3a50;
extern "C" void BSFixedString_Release_On_c0940();

extern "C" void sub_1400feb40() {
    static_object::StringNoexcept(&g_strString, "String", BSFixedString_Release_On_c0940);
}
