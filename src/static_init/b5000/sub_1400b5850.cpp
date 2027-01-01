// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256118 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256118[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_1417a56e0();

extern "C" void sub_1400b5850() {
    static_object::String(g_strAll, str_All_2, sub_1417a56e0);
}
