// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a748 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a748[];
extern "C" void sub_1417b0360();

extern "C" void sub_1400ca9a0() {
    static_object::StringNoexcept(DAT_14325a748, "::State", sub_1417b0360);
}
