// name: FixedString_Food_Eaten_Init  // src: EXE (constructs the BSFixedString at 1431a5068 from "Food Eaten")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5068[];
extern "C" void sub_141745220();

extern "C" void sub_140015220() {
    static_object::String(TESTrackedEvents_strFoodEaten, "Food Eaten", sub_141745220);
}
