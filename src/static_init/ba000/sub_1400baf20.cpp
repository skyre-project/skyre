// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143258130 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258130[];
extern "C" char DAT_1418172d4[];
extern "C" void BSFixedString_Release_On_a80c0();

extern "C" void sub_1400baf20() {
    static_object::String(DAT_143258130, str_All_2, BSFixedString_Release_On_a80c0);
}
