// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143244218 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143244218[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_14179a920();

extern "C" void sub_1400a4230() {
    static_object::String(DAT_143244218, str_All_2, sub_14179a920);
}
