// name: FixedString_Float_Init  // src: EXE (constructs the BSFixedString at 1433d3a70 from "Float")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a70[];
extern "C" void sub_1417c08d0();

extern "C" void sub_1400fe980() {
    static_object::StringNoexcept(g_strFloat, "Float", sub_1417c08d0);
}
