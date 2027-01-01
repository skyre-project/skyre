// name: FixedString_Creatures_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5168 from "Creatures Killed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5168[];
extern "C" void sub_1417450f0();

extern "C" void sub_140014e90() {
    static_object::String(TESTrackedEvents_strCreaturesKilled, "Creatures Killed", sub_1417450f0);
}
