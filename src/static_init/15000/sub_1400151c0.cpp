// name: FixedString_Favorite_Weapon_Init  // src: EXE (constructs the BSFixedString at 1431a5188 from "Favorite Weapon")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5188[];
extern "C" void sub_141745200();

extern "C" void sub_1400151c0() {
    static_object::String(TESTrackedEvents_strFavoriteWeapon, "Favorite Weapon", sub_141745200);
}
