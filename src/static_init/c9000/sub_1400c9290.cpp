// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a298 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a298[];
extern "C" void sub_1417afb20();

extern "C" void sub_1400c9290() {
    static_object::StringNoexcept(DAT_14325a298, "::State", sub_1417afb20);
}
