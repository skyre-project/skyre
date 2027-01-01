// name: FixedString_Month_Init  // src: EXE (constructs the BSFixedString at 143230310 from "Month")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230310[];
extern "C" void sub_141794680();

extern "C" void sub_14009afb0() {
    static_object::StringNoexcept(g_strMonth, "Month", sub_141794680);
}
