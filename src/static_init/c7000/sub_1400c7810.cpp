// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259f58 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f58[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417af060();

extern "C" void sub_1400c7810() {
    static_object::StringNoexcept(DAT_143259f58, str_State, sub_1417af060);
}
