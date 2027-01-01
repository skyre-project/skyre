// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143242598 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_143242598[];
extern "C" void sub_141797640();

extern "C" void sub_14009f700() {
    static_object::String(DAT_143242598, "DrawWorldEnd", sub_141797640);
}
