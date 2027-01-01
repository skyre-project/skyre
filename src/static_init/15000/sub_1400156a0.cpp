// name: FixedString_Necks_Bitten_Init  // src: EXE (constructs the BSFixedString at 1431a50d0 from "Necks Bitten")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50d0[];
extern "C" void sub_1417453a0();

extern "C" void sub_1400156a0() {
    static_object::String(TESTrackedEvents_strNecksBitten, "Necks Bitten", sub_1417453a0);
}
