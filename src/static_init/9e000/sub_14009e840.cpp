// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143230620 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143230620[];
extern "C" void sub_141797020();

extern "C" void sub_14009e840() {
    static_object::String(DAT_143230620, "DeferredShadows", sub_141797020);
}
