// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259f00 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f00[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417aef70();

extern "C" void sub_1400c7520() {
    static_object::StringNoexcept(DAT_143259f00, str_State, sub_1417aef70);
}
