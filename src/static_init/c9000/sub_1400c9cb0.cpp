// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 14325a568 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_14325a568[];
extern "C" void sub_1417afe00();

extern "C" void sub_1400c9cb0() {
    static_object::String(DAT_14325a568, "DeferredShadows", sub_1417afe00);
}
