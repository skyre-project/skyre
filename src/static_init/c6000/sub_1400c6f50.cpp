// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259e50 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259e50[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417aed80();

extern "C" void sub_1400c6f50() {
    static_object::StringNoexcept(DAT_143259e50, str_self, sub_1417aed80);
}
