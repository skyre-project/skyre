// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 1431a55f8 from "SortValue")
#include "static_object.h"

extern "C" char DAT_1431a55f8[];
extern "C" void BSFixedString_Release_On_46da0();

extern "C" void sub_140018070() {
    static_object::String(DAT_1431a55f8, "SortValue", BSFixedString_Release_On_46da0);
}
