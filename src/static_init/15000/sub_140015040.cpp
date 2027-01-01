// name: FixedString_Diseases_Contracted_Init  // src: EXE (constructs the BSFixedString at 1431a50b8 from "Diseases Contracted")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50b8[];
extern "C" void sub_141745180();

extern "C" void sub_140015040() {
    static_object::String(TESTrackedEvents_strDiseasesContracted, "Diseases Contracted", sub_141745180);
}
