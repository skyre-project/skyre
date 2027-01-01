// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1432208f8 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_1432208f8[];
extern "C" void sub_1417930f0();

extern "C" void sub_1400975d0() {
    static_object::String(DAT_1432208f8, "DeferredShadows", sub_1417930f0);
}
