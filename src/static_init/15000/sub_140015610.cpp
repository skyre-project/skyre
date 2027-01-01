// name: FixedString_Misc_Objectives_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a50f8 from "Misc Objectives Completed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50f8[];
extern "C" void sub_141745370();

extern "C" void sub_140015610() {
    static_object::String(TESTrackedEvents_strMiscObjectivesCompleted, "Misc Objectives Completed", sub_141745370);
}
