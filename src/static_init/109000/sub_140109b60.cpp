// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143698e48 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143698e48[];
extern "C" char desc_1417f0d08[];
extern "C" void sub_1417c6e30();

extern "C" void sub_140109b60() {
    static_object::String(DAT_143698e48, desc_1417f0d08, sub_1417c6e30);
}
