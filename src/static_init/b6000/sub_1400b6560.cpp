// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432562e8 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432562e8[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_1417a5d70();

extern "C" void sub_1400b6560() {
    static_object::String(DAT_1432562e8, str_All_2, sub_1417a5d70);
}
