// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143257db0 from "SortWeight")
#include "static_object.h"

extern "C" char DAT_143257db0[];
extern "C" void BSFixedString_Release_On_a7120();

extern "C" void sub_1400b9180() {
    static_object::String(DAT_143257db0, "SortWeight", BSFixedString_Release_On_a7120);
}
