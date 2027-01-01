// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a468 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a468[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417afcd0();

extern "C" void sub_1400c9870() {
    static_object::StringNoexcept(DAT_14325a468, str_self, sub_1417afcd0);
}
