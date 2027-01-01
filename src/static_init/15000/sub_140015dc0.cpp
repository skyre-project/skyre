// name: FixedString_Days_as_a_Vampire_Init  // src: EXE (constructs the BSFixedString at 1431a50c0 from "Days as a Vampire")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50c0[];
extern "C" void sub_141745600();

extern "C" void sub_140015dc0() {
    static_object::String(TESTrackedEvents_strVampireDays, "Days as a Vampire", sub_141745600);
}
