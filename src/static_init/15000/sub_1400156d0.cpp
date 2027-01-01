// name: FixedString_Nirnroots_Found_Init  // src: EXE (constructs the BSFixedString at 1431a5280 from "Nirnroots Found")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5280[];
extern "C" void sub_1417453b0();

extern "C" void sub_1400156d0() {
    static_object::String(TESTrackedEvents_strNirnrootsFound, "Nirnroots Found", sub_1417453b0);
}
