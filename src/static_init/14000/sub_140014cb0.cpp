// name: FixedString_Backstabs_Init  // src: EXE (constructs the BSFixedString at 1431a51a0 from "Backstabs")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51a0[];
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strBackstabs();

extern "C" void sub_140014cb0() {
    static_object::String(TESTrackedEvents_strBackstabs, "Backstabs", BSFixedString_Release_On_TESTrackedEvents_strBackstabs);
}
