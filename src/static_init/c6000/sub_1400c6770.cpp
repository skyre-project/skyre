// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259d40 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d40[];
extern "C" char DAT_1418368d8[];
extern "C" void sub_1417aeaf0();

extern "C" void sub_1400c6770() {
    static_object::StringNoexcept(DAT_143259d40, str_conditional, sub_1417aeaf0);
}
