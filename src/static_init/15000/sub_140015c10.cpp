// name: FixedString_The_Rift_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5330 from "The Rift Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5330[];
extern "C" void sub_141745570();

extern "C" void sub_140015c10() {
    static_object::String(TESTrackedEvents_strTheRiftBounty, "The Rift Bounty", sub_141745570);
}
