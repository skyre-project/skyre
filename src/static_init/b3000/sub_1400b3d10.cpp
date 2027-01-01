// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143255b58 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255b58[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_1417a4860();

extern "C" void sub_1400b3d10() {
    static_object::String(DAT_143255b58, str_All_2, sub_1417a4860);
}
