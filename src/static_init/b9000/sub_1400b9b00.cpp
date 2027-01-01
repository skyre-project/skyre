// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143257f98 from "SortABC")
#include "static_object.h"

extern "C" char DAT_143257f98[];
extern "C" void BSFixedString_Release_On_a7530();

extern "C" void sub_1400b9b00() {
    static_object::String(DAT_143257f98, "SortABC", BSFixedString_Release_On_a7530);
}
