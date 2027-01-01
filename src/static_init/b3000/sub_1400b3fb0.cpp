// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143255b50 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255b50[];
extern "C" char DAT_1418172cc[];
extern "C" void sub_1417a4940();

extern "C" void sub_1400b3fb0() {
    static_object::String(DAT_143255b50, str_Misc, sub_1417a4940);
}
