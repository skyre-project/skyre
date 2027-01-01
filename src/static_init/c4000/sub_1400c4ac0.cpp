// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259180 from "::State")
#include "static_object.h"

extern "C" char DAT_143259180[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ada20();

extern "C" void sub_1400c4ac0() {
    static_object::StringNoexcept(DAT_143259180, desc_1417f4a70, sub_1417ada20);
}
