// name: FixedString_College_of_Winterhold_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5118 from "College of Winterhold Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5118[];
extern "C" void sub_1417450d0();

extern "C" void sub_140014e30() {
    static_object::String(TESTrackedEvents_strCollegeOfWinterholdQuestsCompleted, "College of Winterhold Quests Completed", sub_1417450d0);
}
