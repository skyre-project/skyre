// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3780 from "self")
#include "static_object.h"

extern "C" char DAT_1433d3780[];
extern "C" void sub_1417c04d0();

extern "C" void sub_1400fdd40() {
    static_object::StringNoexcept(DAT_1433d3780, "self", sub_1417c04d0);
}
