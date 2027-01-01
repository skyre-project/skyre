// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d38c0 from "self")
#include "static_object.h"

extern "C" char DAT_1433d38c0[];
extern "C" void sub_1417c0630();

extern "C" void sub_1400fe130() {
    static_object::StringNoexcept(DAT_1433d38c0, "self", sub_1417c0630);
}
