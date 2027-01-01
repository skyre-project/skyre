// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3af0 from "self")
#include "static_object.h"

extern "C" char DAT_1433d3af0[];
extern "C" void sub_1417c0a00();

extern "C" void sub_1400fee00() {
    static_object::StringNoexcept(DAT_1433d3af0, "self", sub_1417c0a00);
}
