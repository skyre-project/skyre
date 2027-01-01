// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d37f0 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d37f0[];
extern "C" void sub_1417c0580();

extern "C" void sub_1400fdfc0() {
    static_object::StringNoexcept(DAT_1433d37f0, "::State", sub_1417c0580);
}
