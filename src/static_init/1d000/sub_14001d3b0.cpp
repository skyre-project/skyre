// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431dfc40 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfc40[];
extern "C" char DAT_141817284[];
extern "C" void sub_14174a540();

extern "C" void sub_14001d3b0() {
    static_object::String(DAT_1431dfc40, str_All, sub_14174a540);
}
