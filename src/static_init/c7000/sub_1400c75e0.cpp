// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259f28 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f28[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417aefa0();

extern "C" void sub_1400c75e0() {
    static_object::StringNoexcept(DAT_143259f28, str_self, sub_1417aefa0);
}
