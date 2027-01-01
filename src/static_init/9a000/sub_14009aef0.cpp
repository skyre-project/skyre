// name: FixedString_Hour_Init  // src: EXE (constructs the BSFixedString at 143230328 from "Hour")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char* DAT_143230328;
extern "C" char str_14190d4b4[];
extern "C" void BSFixedString_Release_On_94650();

extern "C" void sub_14009aef0() {
    static_object::StringNoexcept(&g_strHour, str_Hour, BSFixedString_Release_On_94650);
}
