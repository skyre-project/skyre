// name: FixedString_Meridiem_Init  // src: EXE (constructs the BSFixedString at 143230338 from "Meridiem")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230338[];
extern "C" void sub_141794660();

extern "C" void sub_14009af30() {
    static_object::StringNoexcept(MeridiemSubTag, "Meridiem", sub_141794660);
}
