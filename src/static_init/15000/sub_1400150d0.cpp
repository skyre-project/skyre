// name: FixedString_Eastmarch_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5300 from "Eastmarch Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5300[];
extern "C" void sub_1417451b0();

extern "C" void sub_1400150d0() {
    static_object::String(TESTrackedEvents_strEastmarchBounty, "Eastmarch Bounty", sub_1417451b0);
}
