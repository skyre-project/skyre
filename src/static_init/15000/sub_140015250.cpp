// name: FixedString_Gold_Found_Init  // src: EXE (constructs the BSFixedString at 1431a5040 from "Gold Found")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5040[];
extern "C" void sub_141745230();

extern "C" void sub_140015250() {
    static_object::String(TESTrackedEvents_strGoldFound, "Gold Found", sub_141745230);
}
