// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143256658 from "~Books")
#include "static_object.h"

extern "C" char DAT_143256658[];
extern "C" void sub_1417a6520();

extern "C" void sub_1400b79d0() {
    static_object::String(DAT_143256658, "~Books", sub_1417a6520);
}
