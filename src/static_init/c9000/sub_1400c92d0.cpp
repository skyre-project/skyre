// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 14325a2a8 from "conditional")
#include "static_object.h"

extern "C" char DAT_14325a2a8[];
extern "C" void sub_1417afb30();

extern "C" void sub_1400c92d0() {
    static_object::StringNoexcept(DAT_14325a2a8, "conditional", sub_1417afb30);
}
