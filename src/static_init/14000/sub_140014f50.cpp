// name: FixedString_Daedra_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5178 from "Daedra Killed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5178[];
extern "C" void sub_141745130();

extern "C" void sub_140014f50() {
    static_object::String(TESTrackedEvents_strDaedraKilled, "Daedra Killed", sub_141745130);
}
