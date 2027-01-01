// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 14325a688 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a688[];
extern "C" char DAT_141817284[];
extern "C" void sub_1417b0390();

extern "C" void sub_1400ca9e0() {
    static_object::String(DAT_14325a688, str_All, sub_1417b0390);
}
