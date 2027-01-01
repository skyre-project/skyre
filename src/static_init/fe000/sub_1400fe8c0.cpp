// name: FixedString_Bool_Init  // src: EXE (constructs the BSFixedString at 1433d3a80 from "Bool")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a80[];
extern "C" char DAT_1418c5008[];
extern "C" void sub_1417c08a0();

extern "C" void sub_1400fe8c0() {
    static_object::StringNoexcept(g_strBool, str_Bool, sub_1417c08a0);
}
