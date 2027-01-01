// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143698de8 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143698de8[];
extern "C" char desc_1417f0c28[];
extern "C" void sub_1417c6df0();

extern "C" void sub_140109aa0() {
    static_object::String(DAT_143698de8, desc_1417f0c28, sub_1417c6df0);
}
