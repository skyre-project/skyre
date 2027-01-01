// name: FixedString_Items_Pickpocketed_Init  // src: EXE (constructs the BSFixedString at 1431a52b0 from "Items Pickpocketed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52b0[];
extern "C" void sub_1417452e0();

extern "C" void sub_140015460() {
    static_object::String(TESTrackedEvents_strItemsPickpocketed, "Items Pickpocketed", sub_1417452e0);
}
