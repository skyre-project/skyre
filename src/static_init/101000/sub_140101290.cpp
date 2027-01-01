// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 1433d55e8 from "Render")
#include "static_object.h"

extern "C" char DAT_1433d55e8[];
extern "C" char desc_1417f0ad0[];
extern "C" void sub_1417c1f40();

extern "C" void sub_140101290() {
    static_object::String(DAT_1433d55e8, desc_1417f0ad0, sub_1417c1f40);
}
