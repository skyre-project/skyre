// name: FixedString_Spells_Learned_Init  // src: EXE (constructs the BSFixedString at 1431a51c0 from "Spells Learned")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51c0[];
extern "C" void sub_141745510();

extern "C" void sub_140015af0() {
    static_object::String(TESTrackedEvents_strSpellsLearned, "Spells Learned", sub_141745510);
}
