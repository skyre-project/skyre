// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259c38 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c38[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417ae870();

extern "C" void sub_1400c6070() {
    static_object::StringNoexcept(DAT_143259c38, str_self, sub_1417ae870);
}
