// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143257fa8 from "SortValue")
#include "static_object.h"

extern "C" char DAT_143257fa8[];
extern "C" void BSFixedString_Release_On_a7540();

extern "C" void sub_1400b9b30() {
    static_object::String(DAT_143257fa8, "SortValue", BSFixedString_Release_On_a7540);
}
