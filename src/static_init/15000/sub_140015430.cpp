// name: FixedString_Intimidations_Init  // src: EXE (constructs the BSFixedString at 1431a50b0 from "Intimidations")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50b0[];
extern "C" void sub_1417452d0();

extern "C" void sub_140015430() {
    static_object::String(TESTrackedEvents_strIntimidations, "Intimidations", sub_1417452d0);
}
