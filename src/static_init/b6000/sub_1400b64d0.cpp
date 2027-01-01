// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256298 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256298[];
extern "C" char DAT_141817284[];
extern "C" void sub_1417a5d40();

extern "C" void sub_1400b64d0() {
    static_object::String(DAT_143256298, str_All, sub_1417a5d40);
}
