// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143244200 from "Books")
#include "static_object.h"

extern "C" char DAT_143244200[];
extern "C" void sub_14179a910();

extern "C" void sub_1400a4200() {
    static_object::String(DAT_143244200, "Books", sub_14179a910);
}
