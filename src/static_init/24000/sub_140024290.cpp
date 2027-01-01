// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1431e0c00 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1431e0c00[];
extern "C" void sub_14174e300();

extern "C" void sub_140024290() {
    static_object::String(DAT_1431e0c00, "SetStates", sub_14174e300);
}
