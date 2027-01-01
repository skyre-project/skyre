// name: FixedString_param10_Init  // src: EXE (constructs the BSFixedString at 1433d3a08 from "param10")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a08[];
extern "C" void sub_1417c07b0();

extern "C" void sub_1400fe500() {
    static_object::StringNoexcept(g_strparam10, "param10", sub_1417c07b0);
}
