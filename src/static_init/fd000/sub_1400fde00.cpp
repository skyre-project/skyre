// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d37c8 from "self")
#include "static_object.h"

extern "C" char DAT_1433d37c8[];
extern "C" void sub_1417c0510();

extern "C" void sub_1400fde00() {
    static_object::StringNoexcept(DAT_1433d37c8, "self", sub_1417c0510);
}
