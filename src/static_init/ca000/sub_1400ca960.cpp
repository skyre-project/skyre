// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a750 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a750[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417b0350();

extern "C" void sub_1400ca960() {
    static_object::StringNoexcept(DAT_14325a750, str_self, sub_1417b0350);
}
