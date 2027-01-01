// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143256338 from "SortABC")
#include "static_object.h"

extern "C" char DAT_143256338[];
extern "C" void sub_1417a5e80();

extern "C" void sub_1400b6890() {
    static_object::String(DAT_143256338, "SortABC", sub_1417a5e80);
}
