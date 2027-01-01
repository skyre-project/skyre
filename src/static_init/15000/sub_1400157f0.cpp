// name: FixedString_Poisons_Mixed_Init  // src: EXE (constructs the BSFixedString at 1431a5260 from "Poisons Mixed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5260[];
extern "C" void sub_141745410();

extern "C" void sub_1400157f0() {
    static_object::String(TESTrackedEvents_strPoisonsMixed, "Poisons Mixed", sub_141745410);
}
