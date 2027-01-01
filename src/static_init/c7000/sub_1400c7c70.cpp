// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259ff0 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259ff0[];
extern "C" const char DAT_1417f4a78[];
extern "C" void sub_1417af1b0();

extern "C" void sub_1400c7c70() {
    static_object::StringNoexcept(DAT_143259ff0, str_self, sub_1417af1b0);
}
