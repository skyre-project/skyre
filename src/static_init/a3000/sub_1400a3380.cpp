// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 143243fc0 from "Render")
#include "static_object.h"

extern "C" char DAT_143243fc0[];
extern "C" void sub_14179a0f0();

extern "C" void sub_1400a3380() {
    static_object::String(DAT_143243fc0, "Render", sub_14179a0f0);
}
