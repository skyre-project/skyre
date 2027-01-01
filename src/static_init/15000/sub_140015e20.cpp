// name: FixedString_Weapons_Disarmed_Init  // src: EXE (constructs the BSFixedString at 1431a51a8 from "Weapons Disarmed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51a8[];
extern "C" void sub_141745620();

extern "C" void sub_140015e20() {
    static_object::String(TESTrackedEvents_strWeaponsDisarmed, "Weapons Disarmed", sub_141745620);
}
