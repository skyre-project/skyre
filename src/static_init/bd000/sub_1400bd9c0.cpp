// name: FixedString_Own_Init  // src: EXE (constructs the BSFixedString at 1432589c8 from "Own")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432589c8[];
extern "C" char DAT_14197fb1c[];
extern "C" void sub_1417a9b20();

extern "C" void sub_1400bd9c0() {
    static_object::StringNoexcept(g_strOwn, str_Own, sub_1417a9b20);
}
