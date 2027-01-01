// name: FixedString_Houses_Owned_Init  // src: EXE (constructs the BSFixedString at 1431a5088 from "Houses Owned")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5088[];
extern "C" void sub_1417452a0();

extern "C" void sub_1400153a0() {
    static_object::String(TESTrackedEvents_strHousesOwned, "Houses Owned", sub_1417452a0);
}
