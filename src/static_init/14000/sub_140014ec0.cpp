// name: FixedString_Critical_Strikes_Init  // src: EXE (constructs the BSFixedString at 1431a5190 from "Critical Strikes")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5190[];
extern "C" void sub_141745100();

extern "C" void sub_140014ec0() {
    static_object::String(TESTrackedEvents_strCriticalStrikes, "Critical Strikes", sub_141745100);
}
