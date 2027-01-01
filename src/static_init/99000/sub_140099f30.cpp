// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143223e40 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143223e40[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_141793650();

extern "C" void sub_140099f30() {
    static_object::StringNoexcept(DAT_143223e40, str_self, sub_141793650);
}
