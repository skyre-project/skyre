// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1431dff58 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dff58[];
extern "C" const char DAT_1417f4a70[];
extern "C" void BSFixedString_Release_On_4a700();

extern "C" void sub_14001d8e0() {
    static_object::StringNoexcept(DAT_1431dff58, str_State, BSFixedString_Release_On_4a700);
}
