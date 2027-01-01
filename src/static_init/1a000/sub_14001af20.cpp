// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 1431df048 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_1431df048[];
extern "C" void BSFixedString_Release_On_48ee0();

extern "C" void sub_14001af20() {
    static_object::String(DAT_1431df048, "DrawWorldRoot", BSFixedString_Release_On_48ee0);
}
