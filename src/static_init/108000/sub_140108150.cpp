// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143486828 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143486828[];
extern "C" char desc_1417f0d08[];
extern "C" void sub_1417c6170();

extern "C" void sub_140108150() {
    static_object::String(DAT_143486828, desc_1417f0d08, sub_1417c6170);
}
