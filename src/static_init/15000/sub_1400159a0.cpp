// name: FixedString_Side_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5108 from "Side Quests Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5108[];
extern "C" void sub_1417454a0();

extern "C" void sub_1400159a0() {
    static_object::String(TESTrackedEvents_strSideQuestsCompleted, "Side Quests Completed", sub_1417454a0);
}
