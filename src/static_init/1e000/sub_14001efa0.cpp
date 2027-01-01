// name: FixedString_Loc_Init  // src: EXE (constructs the BSFixedString at 1431e0190 from "Loc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e0190[];
extern "C" char DAT_141855ff8[];
extern "C" void sub_14174b160();

extern "C" void sub_14001efa0() {
    static_object::String(BGSLocAlias_Type, str_Loc, sub_14174b160);
}
