// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431e04c8 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e04c8[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_14174c350();

extern "C" void sub_140020a10() {
    static_object::String(DAT_1431e04c8, str_All_2, sub_14174c350);
}
