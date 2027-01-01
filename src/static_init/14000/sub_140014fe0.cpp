// name: FixedString_Days_Jailed_Init  // src: EXE (constructs the BSFixedString at 1431a52c0 from "Days Jailed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52c0[];
extern "C" void sub_141745160();

extern "C" void sub_140014fe0() {
    static_object::String(TESTrackedEvents_strDaysJailed, "Days Jailed", sub_141745160);
}
