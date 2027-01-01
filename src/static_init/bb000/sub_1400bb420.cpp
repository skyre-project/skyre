// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143258180 from "SortABC")
#include "static_object.h"

extern "C" char DAT_143258180[];
extern "C" void BSFixedString_Release_On_a8260();

extern "C" void sub_1400bb420() {
    static_object::String(DAT_143258180, "SortABC", BSFixedString_Release_On_a8260);
}
