// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259eb0 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259eb0[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417aee90();

extern "C" void sub_1400c7270() {
    static_object::StringNoexcept(DAT_143259eb0, str_State, sub_1417aee90);
}
