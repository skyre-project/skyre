// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259d68 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d68[];
extern "C" char DAT_1418368d8[];
extern "C" void sub_1417aeb50();

extern "C" void sub_1400c68b0() {
    static_object::StringNoexcept(DAT_143259d68, str_conditional, sub_1417aeb50);
}
