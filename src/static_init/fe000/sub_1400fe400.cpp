// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3998 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3998[];
extern "C" const char DAT_1417f4a78[];
extern "C" void sub_1417c0770();

extern "C" void sub_1400fe400() {
    static_object::StringNoexcept(DAT_1433d3998, str_self, sub_1417c0770);
}
