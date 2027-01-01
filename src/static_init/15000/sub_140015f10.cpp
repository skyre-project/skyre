// name: FixedString_Whiterun_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5340 from "Whiterun Bounty")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5340[];
extern "C" void sub_141745670();

extern "C" void sub_140015f10() {
    static_object::String(TESTrackedEvents_strWhiterunBounty, "Whiterun Bounty", sub_141745670);
}
