// name: FixedString_param3_Init  // src: EXE (constructs the BSFixedString at 1433d39d0 from "param3")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d39d0[];
extern "C" void sub_1417c07f0();

extern "C" void sub_1400fe600() {
    static_object::StringNoexcept(g_strparam3, "param3", sub_1417c07f0);
}
