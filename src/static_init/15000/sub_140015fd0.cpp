// name: FixedString_Words_Of_Power_Unlocked_Init  // src: EXE (constructs the BSFixedString at 1431a51e8 from "Words Of Power Unlocked")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51e8[];
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strWordsOfPowerUnlocked();

extern "C" void sub_140015fd0() {
    static_object::String(TESTrackedEvents_strWordsOfPowerUnlocked, "Words Of Power Unlocked", BSFixedString_Release_On_TESTrackedEvents_strWordsOfPowerUnlocked);
}
