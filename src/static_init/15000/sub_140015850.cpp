// name: FixedString_Potions_Mixed_Init  // src: EXE (constructs the BSFixedString at 1431a5250 from "Potions Mixed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5250[];
extern "C" void sub_141745430();

extern "C" void sub_140015850() {
    static_object::String(TESTrackedEvents_strPotionsMixed, "Potions Mixed", sub_141745430);
}
