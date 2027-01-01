// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 14333af88 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_14333af88[];
extern "C" char desc_1417f0d08[];
extern "C" void sub_1417b5360();

extern "C" void sub_1400ef670() {
    static_object::String(DAT_14333af88, desc_1417f0d08, sub_1417b5360);
}
