// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 143698d50 from "Render")
#include "static_object.h"

extern "C" char DAT_143698d50[];
extern "C" char desc_1417f0ad0[];
extern "C" void sub_1417c6f50();

extern "C" void sub_140109ec0() {
    static_object::String(DAT_143698d50, desc_1417f0ad0, sub_1417c6f50);
}
