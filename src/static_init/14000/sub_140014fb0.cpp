// name: FixedString_The_Dark_Brotherhood_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5128 from "The Dark Brotherhood Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5128[];
extern "C" void sub_141745150();

extern "C" void sub_140014fb0() {
    static_object::String(TESTrackedEvents_strDarkBrotherhoodQuestsCompleted, "The Dark Brotherhood Quests Completed", sub_141745150);
}
