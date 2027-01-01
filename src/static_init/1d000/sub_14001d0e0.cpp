// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1431dfb18 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfb18[];
extern "C" const char DAT_1417f4a70[];
extern "C" void BSFixedString_Release_On_4a370();

extern "C" void sub_14001d0e0() {
    static_object::StringNoexcept(DAT_1431dfb18, str_State, BSFixedString_Release_On_4a370);
}
