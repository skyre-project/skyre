// name: FixedString_MUSDiscoveryTown_Init  // src: EXE (constructs the BSFixedString at 143256788 from "MUSDiscoveryTown")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256788[];
extern "C" void sub_1417a6a00();

extern "C" void sub_1400b83a0() {
    static_object::String(g_strMUSDiscoveryTown, "MUSDiscoveryTown", sub_1417a6a00);
}
