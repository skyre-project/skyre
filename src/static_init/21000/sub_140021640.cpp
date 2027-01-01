// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 1431e05c8 from "Render")
#include "static_object.h"

extern "C" char DAT_1431e05c8[];
extern "C" void sub_14174c890();

extern "C" void sub_140021640() {
    static_object::String(DAT_1431e05c8, "Render", sub_14174c890);
}
