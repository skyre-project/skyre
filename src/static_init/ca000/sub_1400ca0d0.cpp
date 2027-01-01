// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 14325a4d0 from "Render")
#include "static_object.h"

extern "C" char DAT_14325a4d0[];
extern "C" void sub_1417aff60();

extern "C" void sub_1400ca0d0() {
    static_object::String(DAT_14325a4d0, "Render", sub_1417aff60);
}
