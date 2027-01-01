// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143220958 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143220958[];
extern "C" void sub_141793130();

extern "C" void sub_140097690() {
    static_object::String(DAT_143220958, "1stPersonDraw", sub_141793130);
}
