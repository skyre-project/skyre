// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259f90 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f90[];
extern "C" const char DAT_1417f4a78[];
extern "C" void sub_1417af0c0();

extern "C" void sub_1400c7980() {
    static_object::StringNoexcept(DAT_143259f90, str_self, sub_1417af0c0);
}
