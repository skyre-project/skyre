// name: FixedString_Sneak_Attacks_Init  // src: EXE (constructs the BSFixedString at 1431a5198 from "Sneak Attacks")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5198[];
extern "C" void sub_1417454d0();

extern "C" void sub_140015a30() {
    static_object::String(TESTrackedEvents_strSneakAttacks, "Sneak Attacks", sub_1417454d0);
}
