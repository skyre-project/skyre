// name: FixedString_FootIKEnable_Init  // src: EXE (constructs the BSFixedString at 1432047c8 from "FootIKEnable")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432047c8[];
extern "C" const char str_1418e9ad8[];
extern "C" void sub_1417901f0();

extern "C" void sub_140090200() {
    static_object::StringNoexcept(g_strFootIKEnable, str_FootIKEnable, sub_1417901f0);
}
