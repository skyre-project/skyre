// name: FixedString_None_Init  // src: EXE (constructs the BSFixedString at 1433d3a48 from "None")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a48[];
extern "C" void sub_1417c0900();

extern "C" void sub_1400fea40() {
    static_object::StringNoexcept(g_strNone_4, "None", sub_1417c0900);
}
