// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1432598d0 from "SortABC")
#include "static_object.h"

extern "C" char DAT_1432598d0[];
extern "C" void sub_1417ae600();

extern "C" void sub_1400c56f0() {
    static_object::String(DAT_1432598d0, "SortABC", sub_1417ae600);
}
