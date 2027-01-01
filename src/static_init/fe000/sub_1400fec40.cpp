// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3ab0 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d3ab0[];
extern "C" void sub_1417c0990();

extern "C" void sub_1400fec40() {
    static_object::StringNoexcept(DAT_1433d3ab0, "::State", sub_1417c0990);
}
