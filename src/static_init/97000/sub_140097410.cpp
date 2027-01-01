// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143220838 from "::State")
#include "static_object.h"

extern "C" char DAT_143220838[];
extern "C" void sub_141793060();

extern "C" void sub_140097410() {
    static_object::StringNoexcept(DAT_143220838, "::State", sub_141793060);
}
