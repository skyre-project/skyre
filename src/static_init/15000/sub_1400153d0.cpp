// name: FixedString_Ingredients_Eaten_Init  // src: EXE (constructs the BSFixedString at 1431a5278 from "Ingredients Eaten")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5278[];
extern "C" void sub_1417452b0();

extern "C" void sub_1400153d0() {
    static_object::String(TESTrackedEvents_strIngredientsEaten, "Ingredients Eaten", sub_1417452b0);
}
