// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259f38 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f38[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417af020();

extern "C" void sub_1400c7710() {
    static_object::StringNoexcept(DAT_143259f38, str_State, sub_1417af020);
}
