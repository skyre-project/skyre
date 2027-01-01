// name: FixedString_Chests_Looted_Init  // src: EXE (constructs the BSFixedString at 1431a5050 from "Chests Looted")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5050[];
extern "C" void sub_1417450b0();

extern "C" void sub_140014dd0() {
    static_object::String(TESTrackedEvents_strChestsLooted, "Chests Looted", sub_1417450b0);
}
