// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 143244118 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143244118[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_14179a1b0();

extern "C" void sub_1400a35c0() {
    static_object::String(DAT_143244118, str_Swap, sub_14179a1b0);
}
