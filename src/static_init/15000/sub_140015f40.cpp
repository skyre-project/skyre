// name: FixedString_Wings_Plucked_Init  // src: EXE (constructs the BSFixedString at 1431a5288 from "Wings Plucked")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5288[];
extern "C" void sub_141745680();

extern "C" void sub_140015f40() {
    static_object::String(TESTrackedEvents_strWingsPlucked, "Wings Plucked", sub_141745680);
}
