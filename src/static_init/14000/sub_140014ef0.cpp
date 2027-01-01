// name: FixedString_Dawnguard_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5140 from "Dawnguard Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5140[];
extern "C" void sub_141745110();

extern "C" void sub_140014ef0() {
    static_object::String(g_strDawnguardQuestsCompleted, "Dawnguard Quests Completed", sub_141745110);
}
