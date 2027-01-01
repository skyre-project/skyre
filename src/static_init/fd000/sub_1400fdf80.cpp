// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d37f8 from "self")
#include "static_object.h"

extern "C" char* DAT_1433d37f8[];
extern "C" void sub_1417c0570();

extern "C" void sub_1400fdf80() {
    static_object::StringNoexcept(DAT_1433d37f8, "self", sub_1417c0570);
}
