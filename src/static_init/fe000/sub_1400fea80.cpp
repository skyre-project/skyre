// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3a38 from "self")
#include "static_object.h"

extern "C" char DAT_1433d3a38[];
extern "C" void sub_1417c0910();

extern "C" void sub_1400fea80() {
    static_object::StringNoexcept(DAT_1433d3a38, "self", sub_1417c0910);
}
