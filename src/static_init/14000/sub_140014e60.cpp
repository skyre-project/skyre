// name: FixedString_The_Companions_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5110 from "The Companions Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5110[];
extern "C" void sub_1417450e0();

extern "C" void sub_140014e60() {
    static_object::String(TESTrackedEvents_strCompanionsQuestsCompleted, "The Companions Quests Completed", sub_1417450e0);
}
