// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a280 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a280[];
extern "C" void sub_1417afaf0();

extern "C" void sub_1400c91d0() {
    static_object::StringNoexcept(DAT_14325a280, "::State", sub_1417afaf0);
}
