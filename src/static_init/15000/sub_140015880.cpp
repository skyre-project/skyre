// name: FixedString_Potions_Used_Init  // src: EXE (constructs the BSFixedString at 1431a5258 from "Potions Used")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5258[];
extern "C" void sub_141745440();

extern "C" void sub_140015880() {
    static_object::String(TESTrackedEvents_strPotionsUsed, "Potions Used", sub_141745440);
}
