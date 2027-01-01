// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a3b0 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a3b0[];
extern "C" void sub_1417afc10();

extern "C" void sub_1400c9580() {
    static_object::StringNoexcept(DAT_14325a3b0, "::State", sub_1417afc10);
}
