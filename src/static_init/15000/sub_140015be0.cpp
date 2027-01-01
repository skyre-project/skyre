// name: FixedString_The_Reach_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5328 from "The Reach Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5328[];
extern "C" void sub_141745560();

extern "C" void sub_140015be0() {
    static_object::String(TESTrackedEvents_strTheReachBounty, "The Reach Bounty", sub_141745560);
}
