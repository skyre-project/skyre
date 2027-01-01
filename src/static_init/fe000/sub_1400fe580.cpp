// name: FixedString_param1_Init  // src: EXE (constructs the BSFixedString at 1433d39c0 from "param1")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d39c0[];
extern "C" void sub_1417c07d0();

extern "C" void sub_1400fe580() {
    static_object::StringNoexcept(g_strparam1, "param1", sub_1417c07d0);
}
