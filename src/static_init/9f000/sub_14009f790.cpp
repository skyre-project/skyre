// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143242548 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_143242548[];
extern "C" void sub_141797670();

extern "C" void sub_14009f790() {
    static_object::String(DAT_143242548, "DrawWorldRoot", sub_141797670);
}
