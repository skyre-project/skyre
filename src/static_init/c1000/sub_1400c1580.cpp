// name: FixedString_LoadGame_Init  // src: EXE (constructs the BSFixedString at 143258b30 from "LoadGame")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258b30[];
extern "C" void BSFixedString_Release_On_abc10();

extern "C" void sub_1400c1580() {
    static_object::String(g_strLoadGame, "LoadGame", BSFixedString_Release_On_abc10);
}
