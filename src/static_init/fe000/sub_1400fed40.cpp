// name: FixedString_value_Init  // src: EXE (constructs the BSFixedString at 1433d3b00 from "value")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3b00[];
extern "C" void sub_1417c09d0();

extern "C" void sub_1400fed40() {
    static_object::StringNoexcept(BSScript_SetCallableFromTasklets_sDefaultAutoSetParamNameC, "value", sub_1417c09d0);
}
