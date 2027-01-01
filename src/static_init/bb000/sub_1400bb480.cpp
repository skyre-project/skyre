// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143258188 from "SortWeight")
#include "static_object.h"

extern "C" char DAT_143258188[];
extern "C" void BSFixedString_Release_On_a8280();

extern "C" void sub_1400bb480() {
    static_object::String(DAT_143258188, "SortWeight", BSFixedString_Release_On_a8280);
}
