// name: FixedString_Most_Gold_Carried_Init  // src: EXE (constructs the BSFixedString at 1431a5048 from "Most Gold Carried")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5048[];
extern "C" void sub_141745380();

extern "C" void sub_140015640() {
    static_object::String(TESTrackedEvents_strMostGoldCarried, "Most Gold Carried", sub_141745380);
}
