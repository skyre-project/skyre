// name: FixedString_Falkreath_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5308 from "Falkreath Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5308[];
extern "C" void sub_1417451c0();

extern "C" void sub_140015100() {
    static_object::String(TESTrackedEvents_strFalkreathBounty, "Falkreath Bounty", sub_1417451c0);
}
