// name: FixedString_Day_Init  // src: EXE (constructs the BSFixedString at 143230308 from "Day")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230308[];
extern "C" void sub_141794630();

extern "C" void sub_14009ae70() {
    static_object::StringNoexcept(g_strDay, "Day", sub_141794630);
}
