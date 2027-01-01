// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 1431dfe80 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_1431dfe80[];
extern "C" void sub_14174a810();

extern "C" void sub_14001dc20() {
    static_object::String(DAT_1431dfe80, "DrawWorldRoot", sub_14174a810);
}
