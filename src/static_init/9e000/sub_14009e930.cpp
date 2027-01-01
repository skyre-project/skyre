// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1432306b8 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1432306b8[];
extern "C" void sub_141797070();

extern "C" void sub_14009e930() {
    static_object::String(DAT_1432306b8, "DrawWorldEnd", sub_141797070);
}
