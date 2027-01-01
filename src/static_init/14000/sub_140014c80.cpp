// name: FixedString_Automatons_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5180 from "Automatons Killed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5180[];
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strAutomatonsKilled();

extern "C" void sub_140014c80() {
    static_object::String(TESTrackedEvents_strAutomatonsKilled, "Automatons Killed", BSFixedString_Release_On_TESTrackedEvents_strAutomatonsKilled);
}
