// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143242500 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143242500[];
extern "C" void sub_1417975f0();

extern "C" void sub_14009f610() {
    static_object::String(DAT_143242500, "DeferredShadows", sub_1417975f0);
}
