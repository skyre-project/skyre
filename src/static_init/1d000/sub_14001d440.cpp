// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431dfc90 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfc90[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_14174a570();

extern "C" void sub_14001d440() {
    static_object::String(DAT_1431dfc90, str_All_2, sub_14174a570);
}
