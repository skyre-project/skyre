// name: FixedString_The_Pale_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5320 from "The Pale Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5320[];
extern "C" void sub_141745550();

extern "C" void sub_140015bb0() {
    static_object::String(TESTrackedEvents_strThePaleBounty, "The Pale Bounty", sub_141745550);
}
