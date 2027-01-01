// name: FixedString_Magic_Items_Made_Init  // src: EXE (constructs the BSFixedString at 1431a5228 from "Magic Items Made")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5228[];
extern "C" void sub_141745340();

extern "C" void sub_140015580() {
    static_object::String(TESTrackedEvents_strMagicItemsMade, "Magic Items Made", sub_141745340);
}
