// name: FixedString_iIsInSneak_Init  // src: EXE (constructs the BSFixedString at 143243f50 from "iIsInSneak")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f50[];
extern "C" const char DAT_14191c218[];
extern "C" void sub_141799ec0();

extern "C" void sub_1400a2ca0() {
    static_object::StringNoexcept(g_striIsInSneak_2, str_iIsInSneak, sub_141799ec0);
}
