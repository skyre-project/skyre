// name: FixedString_param7_Init  // src: EXE (constructs the BSFixedString at 1433d39f0 from "param7")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d39f0[];
extern "C" void sub_1417c0830();

extern "C" void sub_1400fe700() {
    static_object::StringNoexcept(g_strparam7, "param7", sub_1417c0830);
}
