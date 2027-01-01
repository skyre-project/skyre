// name: FixedString_HKAxe_Init  // src: EXE (constructs the BSFixedString at 143256500 from "HKAxe")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256500[];
extern "C" void sub_1417a6180();

extern "C" void sub_1400b6f10() {
    static_object::String(g_strHKAxe, "HKAxe", sub_1417a6180);
}
