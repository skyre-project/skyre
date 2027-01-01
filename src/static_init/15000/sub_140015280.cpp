// name: FixedString_Haafingar_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5310 from "Haafingar Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5310[];
extern "C" void sub_141745240();

extern "C" void sub_140015280() {
    static_object::String(TESTrackedEvents_strHaafingarBounty, "Haafingar Bounty", sub_141745240);
}
