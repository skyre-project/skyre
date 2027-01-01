// name: FixedString_Mauls_Init  // src: EXE (constructs the BSFixedString at 1431a50e8 from "Mauls")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50e8[];
extern "C" void sub_141745360();

extern "C" void sub_1400155e0() {
    static_object::String(TESTrackedEvents_strMauls, "Mauls", sub_141745360);
}
