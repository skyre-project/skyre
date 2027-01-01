// name: FixedString_bIsSynced_Init  // src: EXE (constructs the BSFixedString at 1432047c0 from "bIsSynced")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432047c0[];
extern "C" const char str_141804388[];
extern "C" void sub_141790200();

extern "C" void sub_140090240() {
    static_object::StringNoexcept(g_strbIsSynced, str_bIsSynced, sub_141790200);
}
