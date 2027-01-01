// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a480 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a480[];
extern "C" void sub_1417afd10();

extern "C" void sub_1400c9970() {
    static_object::StringNoexcept(DAT_14325a480, "::State", sub_1417afd10);
}
