// name: FixedString_OnInit_Init  // src: EXE (constructs the BSFixedString at 1433d3ac0 from "OnInit")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3ac0[];
extern "C" char DAT_141b27a24[];
extern "C" void BSFixedString_Release_On_c0970();

extern "C" void sub_1400febc0() {
    static_object::StringNoexcept(g_strOnInit, str_OnInit, BSFixedString_Release_On_c0970);
}
