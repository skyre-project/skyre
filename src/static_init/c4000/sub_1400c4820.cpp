// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1432590c0 from "::State")
#include "static_object.h"

extern "C" char DAT_1432590c0[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad940();

extern "C" void sub_1400c4820() {
    static_object::StringNoexcept(DAT_1432590c0, desc_1417f4a70, sub_1417ad940);
}
