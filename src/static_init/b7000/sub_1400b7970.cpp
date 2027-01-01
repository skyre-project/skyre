// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256620 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256620[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_1417a6500();

extern "C" void sub_1400b7970() {
    static_object::String(DAT_143256620, str_All_2, sub_1417a6500);
}
