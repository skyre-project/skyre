// name: FixedString_Hour12_Init  // src: EXE (constructs the BSFixedString at 143230330 from "Hour12")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char* DAT_143230330;
extern "C" char str_14190d4bc[];
extern "C" void sub_141794640();

extern "C" void sub_14009aeb0() {
    static_object::StringNoexcept(&Hour12SubTag, str_Hour12, sub_141794640);
}
