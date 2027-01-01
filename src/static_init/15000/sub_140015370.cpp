// name: FixedString_Hours_Waiting_Init  // src: EXE (constructs the BSFixedString at 1431a5030 from "Hours Waiting")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5030[];
extern "C" void sub_141745290();

extern "C" void sub_140015370() {
    static_object::String(TESTrackedEvents_strHoursWaiting, "Hours Waiting", sub_141745290);
}
