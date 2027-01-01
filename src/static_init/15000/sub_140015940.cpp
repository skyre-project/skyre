// name: FixedString_Shouts_Mastered_Init  // src: EXE (constructs the BSFixedString at 1431a5200 from "Shouts Mastered")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5200[];
extern "C" void sub_141745480();

extern "C" void sub_140015940() {
    static_object::String(TESTrackedEvents_strShoutsMastered, "Shouts Mastered", sub_141745480);
}
