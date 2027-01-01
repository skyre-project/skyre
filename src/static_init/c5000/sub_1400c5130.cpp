// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259800 from "conditional")
#include "static_object.h"

extern "C" char DAT_143259800[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ae380();

extern "C" void sub_1400c5130() {
    static_object::StringNoexcept(DAT_143259800, desc_1418368d8, sub_1417ae380);
}
