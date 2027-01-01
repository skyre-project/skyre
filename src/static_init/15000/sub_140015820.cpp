// name: FixedString_Poisons_Used_Init  // src: EXE (constructs the BSFixedString at 1431a5268 from "Poisons Used")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5268[];
extern "C" void sub_141745420();

extern "C" void sub_140015820() {
    static_object::String(TESTrackedEvents_strPoisonsUsed, "Poisons Used", sub_141745420);
}
