// name: FixedString_MUSDiscoveryDungeon_Init  // src: EXE (constructs the BSFixedString at 143256798 from "MUSDiscoveryDungeon")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256798[];
extern "C" void sub_1417a69e0();

extern "C" void sub_1400b8340() {
    static_object::String(g_strMUSDiscoveryDungeon, "MUSDiscoveryDungeon", sub_1417a69e0);
}
