// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1432426d0 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432426d0[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_141798160();

extern "C" void sub_1400a0bd0() {
    static_object::String(DAT_1432426d0, str_Food, sub_141798160);
}
