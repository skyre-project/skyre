// name: FixedString_Favorite_Spell_Init  // src: EXE (constructs the BSFixedString at 1431a51c8 from "Favorite Spell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51c8[];
extern "C" void sub_1417451f0();

extern "C" void sub_140015190() {
    static_object::String(TESTrackedEvents_strFavoriteSpell, "Favorite Spell", sub_1417451f0);
}
