// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143256320 from "~Books")
#include "static_object.h"

extern "C" char DAT_143256320[];
extern "C" void sub_1417a5d90();

extern "C" void sub_1400b65c0() {
    static_object::String(DAT_143256320, "~Books", sub_1417a5d90);
}
