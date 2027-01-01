// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143220868 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_143220868[];
extern "C" void sub_141793270();

extern "C" void sub_140097a50() {
    static_object::String(DAT_143220868, "RenderOffScreen", sub_141793270);
}
