// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143698d58 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_143698d58[];
extern "C" char desc_1417f0ad8[];
extern "C" void sub_1417c6f70();

extern "C" void sub_140109f20() {
    static_object::String(DAT_143698d58, desc_1417f0ad8, sub_1417c6f70);
}
