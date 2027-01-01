// name: FixedString_Times_Shouted_Init  // src: EXE (constructs the BSFixedString at 1431a5208 from "Times Shouted")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5208[];
extern "C" void sub_1417455a0();

extern "C" void sub_140015ca0() {
    static_object::String(TESTrackedEvents_strTimesShouted, "Times Shouted", sub_1417455a0);
}
