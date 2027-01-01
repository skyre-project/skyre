// name: FixedString_Bunnies_Slaughtered_Init  // src: EXE (constructs the BSFixedString at 1431a51b8 from "Bunnies Slaughtered")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51b8[];
extern "C" void sub_1417450a0();

extern "C" void sub_140014da0() {
    static_object::String(TESTrackedEvents_strBunniesSlaughtered, "Bunnies Slaughtered", sub_1417450a0);
}
