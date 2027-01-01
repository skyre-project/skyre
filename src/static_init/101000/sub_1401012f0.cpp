// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 1433d55f0 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_1433d55f0[];
extern "C" char desc_1417f0ad8[];
extern "C" void sub_1417c1f60();

extern "C" void sub_1401012f0() {
    static_object::String(DAT_1433d55f0, desc_1417f0ad8, sub_1417c1f60);
}
