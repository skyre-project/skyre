// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a168 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a168[];
extern "C" const char DAT_1417f4a70[];
extern "C" void sub_1417af4c0();

extern "C" void sub_1400c88b0() {
    static_object::StringNoexcept(DAT_14325a168, str_State, sub_1417af4c0);
}
