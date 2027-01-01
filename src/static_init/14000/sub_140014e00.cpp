// name: FixedString_Civil_War_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5130 from "Civil War Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5130[];
extern "C" void sub_1417450c0();

extern "C" void sub_140014e00() {
    static_object::String(TESTrackedEvents_strCivilWarQuestsCompleted, "Civil War Quests Completed", sub_1417450c0);
}
