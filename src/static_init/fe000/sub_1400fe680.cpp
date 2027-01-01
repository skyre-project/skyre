// name: FixedString_param5_Init  // src: EXE (constructs the BSFixedString at 1433d39e0 from "param5")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d39e0[];
extern "C" char str_141b26894[];
extern "C" void sub_1417c0810();

extern "C" void sub_1400fe680() {
    static_object::StringNoexcept(g_strparam5, str_param5, sub_1417c0810);
}
