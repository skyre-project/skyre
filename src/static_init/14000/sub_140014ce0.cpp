// name: FixedString_Barters_Init  // src: EXE (constructs the BSFixedString at 1431a5098 from "Barters")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5098[];
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strBarters();

extern "C" void sub_140014ce0() {
    static_object::String(TESTrackedEvents_strBarters, "Barters", BSFixedString_Release_On_TESTrackedEvents_strBarters);
}
