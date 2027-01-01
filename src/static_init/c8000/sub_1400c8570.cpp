// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a100 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a100[];
extern "C" const char DAT_1417f4a70[];
extern "C" void sub_1417af3f0();

extern "C" void sub_1400c8570() {
    static_object::StringNoexcept(DAT_14325a100, str_State, sub_1417af3f0);
}
