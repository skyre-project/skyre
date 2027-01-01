// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d37d8 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d37d8[];
extern "C" void sub_1417c0550();

extern "C" void sub_1400fdf00() {
    static_object::StringNoexcept(DAT_1433d37d8, "::State", sub_1417c0550);
}
