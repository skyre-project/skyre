// name: FixedString_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a50f0 from "Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50f0[];
extern "C" void sub_141745460();

extern "C" void sub_1400158e0() {
    static_object::String(TESTrackedEvents_strQuestsCompleted, "Quests Completed", sub_141745460);
}
