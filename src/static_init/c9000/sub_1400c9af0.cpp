// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a4b0 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a4b0[];
extern "C" void sub_1417afd70();

extern "C" void sub_1400c9af0() {
    static_object::StringNoexcept(DAT_14325a4b0, "::State", sub_1417afd70);
}
