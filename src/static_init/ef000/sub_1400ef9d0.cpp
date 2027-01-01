// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 14333ae90 from "Render")
#include "static_object.h"

extern "C" char DAT_14333ae90[];
extern "C" char desc_1417f0ad0[];
extern "C" void sub_1417b5480();

extern "C" void sub_1400ef9d0() {
    static_object::String(DAT_14333ae90, desc_1417f0ad0, sub_1417b5480);
}
