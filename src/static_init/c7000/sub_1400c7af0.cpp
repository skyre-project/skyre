// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259fb0 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259fb0[];
extern "C" const char DAT_1417f4a70[];
extern "C" void sub_1417af150();

extern "C" void sub_1400c7af0() {
    static_object::StringNoexcept(DAT_143259fb0, str_State, sub_1417af150);
}
