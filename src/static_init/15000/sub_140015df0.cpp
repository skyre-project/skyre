// name: FixedString_Vampirism_Cures_Init  // src: EXE (constructs the BSFixedString at 1431a50d8 from "Vampirism Cures")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50d8[];
extern "C" void sub_141745610();

extern "C" void sub_140015df0() {
    static_object::String(TESTrackedEvents_strVampirismCures, "Vampirism Cures", sub_141745610);
}
