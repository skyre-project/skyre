// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431dfc88 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfc88[];
extern "C" char DAT_1418172cc[];
extern "C" void sub_14174a650();

extern "C" void sub_14001d6e0() {
    static_object::String(DAT_1431dfc88, str_Misc, sub_14174a650);
}
