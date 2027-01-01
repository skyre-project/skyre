// name: FixedString_Daedric_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5138 from "Daedric Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5138[];
extern "C" void sub_141745140();

extern "C" void sub_140014f80() {
    static_object::String(TESTrackedEvents_strDaedricQuestsCompleted, "Daedric Quests Completed", sub_141745140);
}
