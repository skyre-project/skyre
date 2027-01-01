// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a430 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a430[];
extern "C" void sub_1417afc70();

extern "C" void sub_1400c9700() {
    static_object::StringNoexcept(DAT_14325a430, "::State", sub_1417afc70);
}
