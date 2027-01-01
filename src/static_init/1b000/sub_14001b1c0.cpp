// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 1431def68 from "Render")
#include "static_object.h"

extern "C" char DAT_1431def68[];
extern "C" void BSFixedString_Release_On_48fc0();

extern "C" void sub_14001b1c0() {
    static_object::String(DAT_1431def68, "Render", BSFixedString_Release_On_48fc0);
}
