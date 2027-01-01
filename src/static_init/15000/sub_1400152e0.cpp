// name: FixedString_Horses_Owned_Init  // src: EXE (constructs the BSFixedString at 1431a5080 from "Horses Owned")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5080[];
extern "C" void sub_141745260();

extern "C" void sub_1400152e0() {
    static_object::String(TESTrackedEvents_strHorsesOwned, "Horses Owned", sub_141745260);
}
