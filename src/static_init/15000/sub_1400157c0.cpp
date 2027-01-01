// name: FixedString_Pockets_Picked_Init  // src: EXE (constructs the BSFixedString at 1431a52a8 from "Pockets Picked")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52a8[];
extern "C" void sub_141745400();

extern "C" void sub_1400157c0() {
    static_object::String(TESTrackedEvents_strPocketsPicked, "Pockets Picked", sub_141745400);
}
