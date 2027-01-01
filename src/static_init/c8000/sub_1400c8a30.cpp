// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a198 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a198[];
extern "C" const char DAT_1417f4a70[];
extern "C" void sub_1417af520();

extern "C" void sub_1400c8a30() {
    static_object::StringNoexcept(DAT_14325a198, str_State, sub_1417af520);
}
