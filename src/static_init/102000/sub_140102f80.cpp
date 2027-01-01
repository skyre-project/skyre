// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143436168 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143436168[];
extern "C" char desc_1417f0d08[];
extern "C" void sub_1417c3170();

extern "C" void sub_140102f80() {
    static_object::String(DAT_143436168, desc_1417f0d08, sub_1417c3170);
}
