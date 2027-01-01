// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143244210 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143244210[];
extern "C" char DAT_1418172cc[];
extern "C" void sub_14179aa00();

extern "C" void sub_1400a44d0() {
    static_object::String(DAT_143244210, str_Misc, sub_14179aa00);
}
