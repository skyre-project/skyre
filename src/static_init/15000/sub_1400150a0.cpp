// name: FixedString_Dungeons_Cleared_Init  // src: EXE (constructs the BSFixedString at 1431a5018 from "Dungeons Cleared")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5018[];
extern "C" void sub_1417451a0();

extern "C" void sub_1400150a0() {
    static_object::String(TESTrackedEvents_strDungeonsCleared, "Dungeons Cleared", sub_1417451a0);
}
