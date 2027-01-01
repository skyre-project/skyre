// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1432426f0 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432426f0[];
extern "C" char DAT_1418172cc[];
extern "C" void sub_141798190();

extern "C" void sub_1400a0c60() {
    static_object::String(DAT_1432426f0, str_Misc, sub_141798190);
}
