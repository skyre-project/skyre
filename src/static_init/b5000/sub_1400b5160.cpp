// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 143255e68 from "Render")
#include "static_object.h"

extern "C" char DAT_143255e68[];
extern "C" void sub_1417a52f0();

extern "C" void sub_1400b5160() {
    static_object::String(DAT_143255e68, "Render", sub_1417a52f0);
}
