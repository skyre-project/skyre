// name: FixedString_WorldZUp_Init  // src: EXE (constructs the BSFixedString at 143255ad8 from "WorldZUp")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255ad8[];
extern "C" void sub_1417a35d0();

extern "C" void sub_1400b2010() {
    static_object::String(g_strWorldZUp, "WorldZUp", sub_1417a35d0);
}
