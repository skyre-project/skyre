// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259c68 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c68[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417ae8f0();

extern "C" void sub_1400c6270() {
    static_object::StringNoexcept(DAT_143259c68, str_State, sub_1417ae8f0);
}
