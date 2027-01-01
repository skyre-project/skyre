// name: FixedString_Minutes_Init  // src: EXE (constructs the BSFixedString at 143230340 from "Minutes")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230340[];
extern "C" void sub_141794670();

extern "C" void sub_14009af70() {
    static_object::StringNoexcept(g_strMinutes, "Minutes", sub_141794670);
}
