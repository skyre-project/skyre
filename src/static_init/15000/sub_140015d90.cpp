// name: FixedString_Undead_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5170 from "Undead Killed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5170[];
extern "C" void sub_1417455f0();

extern "C" void sub_140015d90() {
    static_object::String(TESTrackedEvents_strUndeadKilled, "Undead Killed", sub_1417455f0);
}
