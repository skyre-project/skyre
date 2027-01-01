// name: FixedString_Shouts_Unlocked_Init  // src: EXE (constructs the BSFixedString at 1431a51f8 from "Shouts Unlocked")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51f8[];
extern "C" void sub_141745490();

extern "C" void sub_140015970() {
    static_object::String(TESTrackedEvents_strShoutsUnlocked, "Shouts Unlocked", sub_141745490);
}
