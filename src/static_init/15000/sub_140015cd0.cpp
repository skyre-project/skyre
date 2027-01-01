// name: FixedString_Total_Lifetime_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5290 from "Total Lifetime Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5290[];
extern "C" void sub_1417455b0();

extern "C" void sub_140015cd0() {
    static_object::String(TESTrackedEvents_strTotalBounty, "Total Lifetime Bounty", sub_1417455b0);
}
