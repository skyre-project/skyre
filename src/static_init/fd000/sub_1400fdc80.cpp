// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3768 from "self")
#include "static_object.h"

extern "C" char DAT_1433d3768[];
extern "C" void sub_1417c03c0();

extern "C" void sub_1400fdc80() {
    static_object::StringNoexcept(DAT_1433d3768, "self", sub_1417c03c0);
}
