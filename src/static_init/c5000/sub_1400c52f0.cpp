// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 1432598e8 from "conditional")
#include "static_object.h"

extern "C" char DAT_1432598e8[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ae4b0();

extern "C" void sub_1400c52f0() {
    static_object::StringNoexcept(DAT_1432598e8, desc_1418368d8, sub_1417ae4b0);
}
