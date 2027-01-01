// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431e0478 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e0478[];
extern "C" char DAT_141817284[];
extern "C" void sub_14174c320();

extern "C" void sub_140020980() {
    static_object::String(DAT_1431e0478, str_All, sub_14174c320);
}
