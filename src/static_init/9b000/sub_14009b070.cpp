// name: FixedString_Timer_Init  // src: EXE (constructs the BSFixedString at 143230350 from "Timer")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char* DAT_143230350;
extern "C" void sub_1417946b0();

extern "C" void sub_14009b070() {
    static_object::StringNoexcept(&g_strTimer, "Timer", sub_1417946b0);
}
