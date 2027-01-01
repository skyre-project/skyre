// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143220940 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_143220940[];
extern "C" void sub_141793170();

extern "C" void sub_140097750() {
    static_object::String(DAT_143220940, "DrawWorldRoot", sub_141793170);
}
