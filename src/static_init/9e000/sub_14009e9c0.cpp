// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143230668 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_143230668[];
extern "C" void sub_1417970a0();

extern "C" void sub_14009e9c0() {
    static_object::String(DAT_143230668, "DrawWorldRoot", sub_1417970a0);
}
