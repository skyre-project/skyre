// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259c50 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c50[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417ae8c0();

extern "C" void sub_1400c61b0() {
    static_object::StringNoexcept(DAT_143259c50, str_State, sub_1417ae8c0);
}
