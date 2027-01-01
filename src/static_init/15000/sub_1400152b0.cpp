// name: FixedString_Hjaalmarch_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5318 from "Hjaalmarch Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5318[];
extern "C" void sub_141745250();

extern "C" void sub_1400152b0() {
    static_object::String(TESTrackedEvents_strHjaalmarchBounty, "Hjaalmarch Bounty", sub_141745250);
}
