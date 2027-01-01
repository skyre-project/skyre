// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3b28 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d3b28[];
extern "C" void sub_1417c0a70();

extern "C" void sub_1400fefc0() {
    static_object::StringNoexcept(DAT_1433d3b28, "::State", sub_1417c0a70);
}
