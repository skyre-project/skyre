// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 1431e0c98 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_1431e0c98[];
extern "C" void sub_14174e190();

extern "C" void sub_140023e40() {
    static_object::String(DAT_1431e0c98, "DrawWorldRoot", sub_14174e190);
}
