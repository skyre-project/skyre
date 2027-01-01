// name: FixedString_Thieves_Guild_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5120 from "Thieves' Guild Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5120[];
extern "C" void sub_141745580();

extern "C" void sub_140015c40() {
    static_object::String(TESTrackedEvents_strThievesGuildQuestsCompleted, "Thieves\' Guild Quests Completed", sub_141745580);
}
