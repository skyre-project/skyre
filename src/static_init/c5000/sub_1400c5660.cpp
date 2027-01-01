// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143259878 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259878[];
extern "C" char DAT_1418172cc[];
extern "C" void sub_1417ae5d0();

extern "C" void sub_1400c5660() {
    static_object::String(DAT_143259878, str_Misc, sub_1417ae5d0);
}
