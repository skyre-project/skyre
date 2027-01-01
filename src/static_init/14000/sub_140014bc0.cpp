// name: FixedString_Animals_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5160 from "Animals Killed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5160[];
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strAnimalsKilled();

extern "C" void sub_140014bc0() {
    static_object::String(TESTrackedEvents_strAnimalsKilled, "Animals Killed", BSFixedString_Release_On_TESTrackedEvents_strAnimalsKilled);
}
