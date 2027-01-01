// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143223e38 from "::State")
#include "static_object.h"

extern "C" char DAT_143223e38[];
extern "C" void sub_141793660();

extern "C" void sub_140099f70() {
    static_object::StringNoexcept(DAT_143223e38, "::State", sub_141793660);
}
