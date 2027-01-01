// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d39b8 from "self")
#include "static_object.h"

extern "C" char DAT_1433d39b8[];
extern "C" void sub_1417c0860();

extern "C" void sub_1400fe7c0() {
    static_object::StringNoexcept(DAT_1433d39b8, "self", sub_1417c0860);
}
