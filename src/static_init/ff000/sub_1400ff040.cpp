// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3b48 from "self")
#include "static_object.h"

extern "C" char DAT_1433d3b48[];
extern "C" void sub_1417c0a90();

extern "C" void sub_1400ff040() {
    static_object::StringNoexcept(DAT_1433d3b48, "self", sub_1417c0a90);
}
