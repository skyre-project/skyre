// name: FixedString_Days_Passed_Init  // src: EXE (constructs the BSFixedString at 1431a5020 from "Days Passed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5020[];
extern "C" void sub_141745170();

extern "C" void sub_140015010() {
    static_object::String(TESTrackedEvents_strDaysPassed, "Days Passed", sub_141745170);
}
