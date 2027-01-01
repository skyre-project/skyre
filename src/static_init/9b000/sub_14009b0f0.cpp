// name: FixedString_Year_Init  // src: EXE (constructs the BSFixedString at 143230320 from "Year")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230320[];
extern "C" char str_14190d4ac[];
extern "C" void sub_1417946d0();

extern "C" void sub_14009b0f0() {
    static_object::StringNoexcept(g_strYear, str_Year, sub_1417946d0);
}
