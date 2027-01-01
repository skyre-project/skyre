// name: FixedString_param6_Init  // src: EXE (constructs the BSFixedString at 1433d39e8 from "param6")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d39e8[];
extern "C" char DAT_141b2689c[];
extern "C" void sub_1417c0820();

extern "C" void sub_1400fe6c0() {
    static_object::StringNoexcept(g_strparam6, str_param6, sub_1417c0820);
}
