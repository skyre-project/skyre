// name: FixedString_Items_Stolen_Init  // src: EXE (constructs the BSFixedString at 1431a52d8 from "Items Stolen")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52d8[];
extern "C" void sub_1417452f0();

extern "C" void sub_140015490() {
    static_object::String(TESTrackedEvents_strItemsStolen, "Items Stolen", sub_1417452f0);
}
