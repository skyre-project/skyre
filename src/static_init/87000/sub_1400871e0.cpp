// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1431eca58 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca58[];
extern "C" const char DAT_1417f4a70[];
extern "C" void sub_14178ced0();

extern "C" void sub_1400871e0() {
    static_object::StringNoexcept(DAT_1431eca58, str_State, sub_14178ced0);
}
