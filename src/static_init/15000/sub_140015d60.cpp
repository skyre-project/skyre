// name: FixedString_Tribal_Orcs_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5338 from "Tribal Orcs Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5338[];
extern "C" void sub_1417455e0();

extern "C" void sub_140015d60() {
    static_object::String(TESTrackedEvents_strTribalOrcsBounty, "Tribal Orcs Bounty", sub_1417455e0);
}
