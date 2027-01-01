// name: FixedString_Shouts_Learned_Init  // src: EXE (constructs the BSFixedString at 1431a51f0 from "Shouts Learned")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51f0[];
extern "C" void sub_141745470();

extern "C" void sub_140015910() {
    static_object::String(TESTrackedEvents_strShoutsLearned, "Shouts Learned", sub_141745470);
}
