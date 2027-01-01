// name: FixedString_Assaults_Init  // src: EXE (constructs the BSFixedString at 1431a52e0 from "Assaults")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52e0[];
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strAssaults();

extern "C" void sub_140014c50() {
    static_object::String(TESTrackedEvents_strAssaults, "Assaults", BSFixedString_Release_On_TESTrackedEvents_strAssaults);
}
