// name: FixedString_Horses_Stolen_Init  // src: EXE (constructs the BSFixedString at 1431a52f0 from "Horses Stolen")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52f0[];
extern "C" void sub_141745270();

extern "C" void sub_140015310() {
    static_object::String(TESTrackedEvents_strHorsesStolen, "Horses Stolen", sub_141745270);
}
