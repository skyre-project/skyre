// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1431a55e8 from "SortABC")
#include "static_object.h"

extern "C" char DAT_1431a55e8[];
extern "C" void BSFixedString_Release_On_46d90();

extern "C" void sub_140018040() {
    static_object::String(DAT_1431a55e8, "SortABC", BSFixedString_Release_On_46d90);
}
