// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259ed8 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259ed8[];
extern "C" char DAT_1418368d8[];
extern "C" void sub_1417aeed0();

extern "C" void sub_1400c7370() {
    static_object::StringNoexcept(DAT_143259ed8, str_conditional, sub_1417aeed0);
}
