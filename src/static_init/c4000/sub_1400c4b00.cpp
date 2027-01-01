// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259190 from "conditional")
#include "static_object.h"

extern "C" char DAT_143259190[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ada30();

extern "C" void sub_1400c4b00() {
    static_object::StringNoexcept(DAT_143259190, desc_1418368d8, sub_1417ada30);
}
