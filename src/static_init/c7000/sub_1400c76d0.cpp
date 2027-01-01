// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259f40 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f40[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417af010();

extern "C" void sub_1400c76d0() {
    static_object::StringNoexcept(DAT_143259f40, str_self, sub_1417af010);
}
