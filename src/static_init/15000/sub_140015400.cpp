// name: FixedString_Ingredients_Harvested_Init  // src: EXE (constructs the BSFixedString at 1431a5270 from "Ingredients Harvested")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5270[];
extern "C" void sub_1417452c0();

extern "C" void sub_140015400() {
    static_object::String(TESTrackedEvents_strIngredientsHarvested, "Ingredients Harvested", sub_1417452c0);
}
