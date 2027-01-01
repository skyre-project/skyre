// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143255f00 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143255f00[];
extern "C" void sub_1417a5190();

extern "C" void sub_1400b4d40() {
    static_object::String(DAT_143255f00, "DeferredShadows", sub_1417a5190);
}
