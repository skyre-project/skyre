// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432426a8 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432426a8[];
extern "C" char DAT_141817284[];
extern "C" void sub_141798080();

extern "C" void sub_1400a0930() {
    static_object::String(DAT_1432426a8, str_All, sub_141798080);
}
