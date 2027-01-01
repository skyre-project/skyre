// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259f48 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f48[];
extern "C" char DAT_1418368d8[];
extern "C" void sub_1417af030();

extern "C" void sub_1400c7750() {
    static_object::StringNoexcept(DAT_143259f48, str_conditional, sub_1417af030);
}
