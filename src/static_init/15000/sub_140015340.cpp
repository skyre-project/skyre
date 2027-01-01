// name: FixedString_Hours_Slept_Init  // src: EXE (constructs the BSFixedString at 1431a5028 from "Hours Slept")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5028[];
extern "C" void sub_141745280();

extern "C" void sub_140015340() {
    static_object::String(TESTrackedEvents_strHoursSlept, "Hours Slept", sub_141745280);
}
