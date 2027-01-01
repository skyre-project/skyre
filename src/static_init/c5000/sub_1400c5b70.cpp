// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259b90 from "conditional")
#include "static_object.h"

extern "C" char DAT_143259b90[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ae730();

extern "C" void sub_1400c5b70() {
    static_object::StringNoexcept(DAT_143259b90, desc_1418368d8, sub_1417ae730);
}
