// name: FixedString_Souls_Trapped_Init  // src: EXE (constructs the BSFixedString at 1431a5220 from "Souls Trapped")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5220[];
extern "C" void sub_141745500();

extern "C" void sub_140015ac0() {
    static_object::String(TESTrackedEvents_strSoulsTrapped, "Souls Trapped", sub_141745500);
}
