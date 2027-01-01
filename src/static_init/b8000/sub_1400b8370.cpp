// name: FixedString_MUSDiscoveryGeneric_Init  // src: EXE (constructs the BSFixedString at 1432567a0 from "MUSDiscoveryGeneric")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432567a0[];
extern "C" void sub_1417a69f0();

extern "C" void sub_1400b8370() {
    static_object::String(g_strMUSDiscoveryGeneric, "MUSDiscoveryGeneric", sub_1417a69f0);
}
