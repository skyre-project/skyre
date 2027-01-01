// name: FixedString_Words_Of_Power_Learned_Init  // src: EXE (constructs the BSFixedString at 1431a51e0 from "Words Of Power Learned")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51e0[];
extern "C" void sub_1417456a0();

extern "C" void sub_140015fa0() {
    static_object::String(TESTrackedEvents_strWordsOfPowerLearned, "Words Of Power Learned", sub_1417456a0);
}
