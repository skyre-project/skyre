// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1431df098 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1431df098[];
extern "C" void BSFixedString_Release_On_48eb0();

extern "C" void sub_14001ae90() {
    static_object::String(DAT_1431df098, "DrawWorldEnd", BSFixedString_Release_On_48eb0);
}
