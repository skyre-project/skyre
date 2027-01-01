// name: FixedString_Favorite_School_Init  // src: EXE (constructs the BSFixedString at 1431a51d0 from "Favorite School")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51d0[];
extern "C" void sub_1417451d0();

extern "C" void sub_140015130() {
    static_object::String(TESTrackedEvents_strFavoriteSchool, "Favorite School", sub_1417451d0);
}
