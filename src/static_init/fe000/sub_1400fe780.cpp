// name: FixedString_param9_Init  // src: EXE (constructs the BSFixedString at 1433d3a00 from "param9")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a00[];
extern "C" void sub_1417c0850();

extern "C" void sub_1400fe780() {
    static_object::StringNoexcept(g_strparam9, "param9", sub_1417c0850);
}
