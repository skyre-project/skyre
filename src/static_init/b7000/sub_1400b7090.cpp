// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1432564a0 from "~Books")
#include "static_object.h"

extern "C" char DAT_1432564a0[];
extern "C" void sub_1417a6200();

extern "C" void sub_1400b7090() {
    static_object::String(DAT_1432564a0, "~Books", sub_1417a6200);
}
