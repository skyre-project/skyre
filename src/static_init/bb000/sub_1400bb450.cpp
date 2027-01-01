// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143258190 from "SortValue")
#include "static_object.h"

extern "C" char DAT_143258190[];
extern "C" void BSFixedString_Release_On_a8270();

extern "C" void sub_1400bb450() {
    static_object::String(DAT_143258190, "SortValue", BSFixedString_Release_On_a8270);
}
