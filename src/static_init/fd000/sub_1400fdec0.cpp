// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d37e0 from "self")
#include "static_object.h"

extern "C" char DAT_1433d37e0[];
extern "C" void sub_1417c0540();

extern "C" void sub_1400fdec0() {
    static_object::StringNoexcept(&DAT_1433d37e0, "self", sub_1417c0540);
}
