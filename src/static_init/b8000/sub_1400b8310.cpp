// name: FixedString_MUSDiscoveryCity_Init  // src: EXE (constructs the BSFixedString at 143256790 from "MUSDiscoveryCity")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256790[];
extern "C" void sub_1417a69d0();

extern "C" void sub_1400b8310() {
    static_object::String(g_strMUSDiscoveryCity, "MUSDiscoveryCity", sub_1417a69d0);
}
