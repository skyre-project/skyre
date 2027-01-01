// name: FixedString_Dragon_Souls_Collected_Init  // src: EXE (constructs the BSFixedString at 1431a51d8 from "Dragon Souls Collected")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51d8[];
extern "C" void sub_141745190();

extern "C" void sub_140015070() {
    static_object::String(TESTrackedEvents_strDragonSoulsCollected, "Dragon Souls Collected", sub_141745190);
}
