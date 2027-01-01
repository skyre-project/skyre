// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3b60 from "self")
#include "static_object.h"

extern "C" char DAT_1433d3b60[];
extern "C" void sub_1417c0af0();

extern "C" void sub_1400ff100() {
    static_object::StringNoexcept(DAT_1433d3b60, "self", sub_1417c0af0);
}
