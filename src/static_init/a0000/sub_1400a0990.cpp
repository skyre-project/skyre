// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1432426e0 from "Books")
#include "static_object.h"

extern "C" char DAT_1432426e0[];
extern "C" void sub_1417980a0();

extern "C" void sub_1400a0990() {
    static_object::String(DAT_1432426e0, "Books", sub_1417980a0);
}
