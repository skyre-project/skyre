// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259128 from "conditional")
#include "static_object.h"

extern "C" char DAT_143259128[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ad980();

extern "C" void sub_1400c4920() {
    static_object::StringNoexcept(DAT_143259128, desc_1418368d8, sub_1417ad980);
}
