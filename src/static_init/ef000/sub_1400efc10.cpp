// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 14333afe8 from "Swap")
#include "static_object.h"

extern "C" char DAT_14333afe8[];
extern "C" char desc_1417f0dcc[];
extern "C" void sub_1417b5540();

extern "C" void sub_1400efc10() {
    static_object::String(DAT_14333afe8, desc_1417f0dcc, sub_1417b5540);
}
