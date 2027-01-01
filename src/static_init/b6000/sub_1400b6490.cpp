// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143256358 from "::State")
#include "static_object.h"

extern "C" char DAT_143256358[];
extern "C" void sub_1417a5d30();

extern "C" void sub_1400b6490() {
    static_object::StringNoexcept(DAT_143256358, "::State", sub_1417a5d30);
}
