// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259d30 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d30[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417aeae0();

extern "C" void sub_1400c6730() {
    static_object::StringNoexcept(DAT_143259d30, str_State, sub_1417aeae0);
}
