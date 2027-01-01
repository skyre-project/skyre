// name: FixedString_Favorite_Shout_Init  // src: EXE (constructs the BSFixedString at 1431a5210 from "Favorite Shout")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5210[];
extern "C" void sub_1417451e0();

extern "C" void sub_140015160() {
    static_object::String(TESTrackedEvents_strFavoriteShout, "Favorite Shout", sub_1417451e0);
}
