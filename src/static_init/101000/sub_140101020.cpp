// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1433d5650 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_1433d5650[];
extern "C" char desc_1417f0bc8[];
extern "C" void sub_1417c1e70();

extern "C" void sub_140101020() {
    static_object::String(DAT_1433d5650, desc_1417f0bc8, sub_1417c1e70);
}
