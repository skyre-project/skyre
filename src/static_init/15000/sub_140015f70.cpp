// name: FixedString_Winterhold_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5348 from "Winterhold Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5348[];
extern "C" void sub_141745690();

extern "C" void sub_140015f70() {
    static_object::String(TESTrackedEvents_strWinterholdBounty, "Winterhold Bounty", sub_141745690);
}
