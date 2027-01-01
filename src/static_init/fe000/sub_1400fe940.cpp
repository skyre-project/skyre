// name: FixedString_Float_Init  // src: EXE (constructs the BSFixedString at 1433d3a78 from "Float[]")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a78[];
extern "C" void sub_1417c08c0();

extern "C" void sub_1400fe940() {
    static_object::StringNoexcept(g_strFloat_2, "Float[]", sub_1417c08c0);
}
