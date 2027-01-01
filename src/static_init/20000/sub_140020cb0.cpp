// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431e04c0 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e04c0[];
extern "C" char DAT_1418172cc[];
extern "C" void sub_14174c430();

extern "C" void sub_140020cb0() {
    static_object::String(DAT_1431e04c0, str_Misc, sub_14174c430);
}
