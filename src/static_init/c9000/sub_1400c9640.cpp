// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a3c8 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a3c8[];
extern "C" void sub_1417afc40();

extern "C" void sub_1400c9640() {
    static_object::StringNoexcept(DAT_14325a3c8, "::State", sub_1417afc40);
}
