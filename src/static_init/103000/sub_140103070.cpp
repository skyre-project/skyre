// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1434360d8 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_1434360d8[];
extern "C" char desc_1417f0bc8[];
extern "C" void sub_1417c31c0();

extern "C" void sub_140103070() {
    static_object::String(DAT_1434360d8, desc_1417f0bc8, sub_1417c31c0);
}
