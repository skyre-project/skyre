// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1432564b8 from "SortABC")
#include "static_object.h"

extern "C" char DAT_1432564b8[];
extern "C" void sub_1417a6400();

extern "C" void sub_1400b7690() {
    static_object::String(DAT_1432564b8, "SortABC", sub_1417a6400);
}
