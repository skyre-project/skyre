// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259000 from "::State")
#include "static_object.h"

extern "C" char DAT_143259000[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad770();

extern "C" void sub_1400c4330() {
    static_object::StringNoexcept(DAT_143259000, desc_1417f4a70, sub_1417ad770);
}
