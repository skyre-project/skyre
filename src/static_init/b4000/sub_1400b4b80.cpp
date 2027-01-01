// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143256028 from "::State")
#include "static_object.h"

extern "C" char DAT_143256028[];
extern "C" void sub_1417a5100();

extern "C" void sub_1400b4b80() {
    static_object::StringNoexcept(DAT_143256028, "::State", sub_1417a5100);
}
