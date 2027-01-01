// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256418 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256418[];
extern "C" char DAT_141817284[];
extern "C" void sub_1417a6150();

extern "C" void sub_1400b6e80() {
    static_object::String(DAT_143256418, str_All, sub_1417a6150);
}
