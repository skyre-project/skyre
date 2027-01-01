// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143257fa0 from "SortWeight")
#include "static_object.h"

extern "C" char DAT_143257fa0[];
extern "C" void BSFixedString_Release_On_a7550();

extern "C" void sub_1400b9b60() {
    static_object::String(DAT_143257fa0, "SortWeight", BSFixedString_Release_On_a7550);
}
