// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259c90 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c90[];
extern "C" char DAT_1418368d8[];
extern "C" void sub_1417ae930();

extern "C" void sub_1400c6370() {
    static_object::StringNoexcept(DAT_143259c90, str_conditional, sub_1417ae930);
}
