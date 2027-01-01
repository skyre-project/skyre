// name: FixedString_param4_Init  // src: EXE (constructs the BSFixedString at 1433d39d8 from "param4")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d39d8[];
extern "C" void sub_1417c0800();

extern "C" void sub_1400fe640() {
    static_object::StringNoexcept(g_strparam4, "param4", sub_1417c0800);
}
