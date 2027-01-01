// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143242730 from "~Books")
#include "static_object.h"

extern "C" char DAT_143242730[];
extern "C" void sub_1417980d0();

extern "C" void sub_1400a0a20() {
    static_object::String(DAT_143242730, "~Books", sub_1417980d0);
}
