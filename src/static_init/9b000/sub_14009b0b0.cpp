// name: FixedString_Weekday_Init  // src: EXE (constructs the BSFixedString at 143230300 from "Weekday")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230300[];
extern "C" char DAT_14190d490[];
extern "C" void sub_1417946c0();

extern "C" void sub_14009b0b0() {
    static_object::StringNoexcept(WeekdaySubTag, str_Weekday, sub_1417946c0);
}
