// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143256150 from "~Books")
#include "static_object.h"

extern "C" char DAT_143256150[];
extern "C" void sub_1417a5700();

extern "C" void sub_1400b58b0() {
    static_object::String(DAT_143256150, "~Books", sub_1417a5700);
}
