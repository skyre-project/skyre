// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a498 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a498[];
extern "C" void sub_1417afd40();

extern "C" void sub_1400c9a30() {
    static_object::StringNoexcept(DAT_14325a498, "::State", sub_1417afd40);
}
