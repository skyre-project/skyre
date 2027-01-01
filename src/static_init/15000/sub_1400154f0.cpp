// name: FixedString_Largest_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5298 from "Largest Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5298[];
extern "C" void sub_141745310();

extern "C" void sub_1400154f0() {
    static_object::String(TESTrackedEvents_strLargestBounty, "Largest Bounty", sub_141745310);
}
