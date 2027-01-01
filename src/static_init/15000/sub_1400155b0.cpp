// name: FixedString_Main_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5100 from "Main Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5100[];
extern "C" void sub_141745350();

extern "C" void sub_1400155b0() {
    static_object::String(TESTrackedEvents_strMainQuestsCompleted, "Main Quests Completed", sub_141745350);
}
