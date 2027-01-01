// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143244b68 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143244b68[];
extern "C" void sub_14179caa0();

extern "C" void sub_1400a6530() {
    static_object::String(DAT_143244b68, "DeferredShadows", sub_14179caa0);
}
