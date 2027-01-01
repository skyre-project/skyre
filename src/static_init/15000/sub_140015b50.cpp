// name: FixedString_Standing_Stones_Found_Init  // src: EXE (constructs the BSFixedString at 1431a5038 from "Standing Stones Found")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5038[];
extern "C" void sub_141745530();

extern "C" void sub_140015b50() {
    static_object::String(TESTrackedEvents_strStandingStonesFound, "Standing Stones Found", sub_141745530);
}
