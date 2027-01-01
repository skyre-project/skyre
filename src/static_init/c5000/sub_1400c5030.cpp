// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 1432593b0 from "conditional")
#include "static_object.h"

extern "C" char DAT_1432593b0[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ae2f0();

extern "C" void sub_1400c5030() {
    static_object::StringNoexcept(DAT_1432593b0, desc_1418368d8, sub_1417ae2f0);
}
