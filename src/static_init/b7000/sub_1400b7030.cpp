// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256468 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256468[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_1417a61e0();

extern "C" void sub_1400b7030() {
    static_object::String(DAT_143256468, str_All_2, sub_1417a61e0);
}
