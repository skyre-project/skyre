// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143257e20 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e20[];
extern "C" char DAT_1418172d4[];
extern "C" void BSFixedString_Release_On_a7280();

extern "C" void sub_1400b92d0() {
    static_object::String(DAT_143257e20, str_All_2, BSFixedString_Release_On_a7280);
}
