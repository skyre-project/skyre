// name: FixedString_Dragonborn_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5148 from "Dragonborn Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5148[];
extern "C" void sub_141745120();

extern "C" void sub_140014f20() {
    static_object::String(g_strDragonbornQuestsCompleted, "Dragonborn Quests Completed", sub_141745120);
}
