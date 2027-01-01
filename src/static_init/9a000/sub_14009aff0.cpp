// name: FixedString_MonthWord_Init  // src: EXE (constructs the BSFixedString at 143230318 from "MonthWord")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char* DAT_143230318;
extern "C" void BSFixedString_Release_On_MonthWordSubTag();

extern "C" void sub_14009aff0() {
    static_object::StringNoexcept(&MonthWordSubTag, "MonthWord", BSFixedString_Release_On_MonthWordSubTag);
}
