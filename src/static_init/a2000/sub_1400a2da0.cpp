// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143243f98 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f98[];
extern "C" const char DAT_1417f4a70[];
extern "C" void sub_141799f00();

extern "C" void sub_1400a2da0() {
    static_object::StringNoexcept(DAT_143243f98, str_State, sub_141799f00);
}
