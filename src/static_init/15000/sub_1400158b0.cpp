// name: FixedString_Questlines_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5150 from "Questlines Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5150[];
extern "C" void sub_141745450();

extern "C" void sub_1400158b0() {
    static_object::String(TESTrackedEvents_strQuestlinesCompleted, "Questlines Completed", sub_141745450);
}
