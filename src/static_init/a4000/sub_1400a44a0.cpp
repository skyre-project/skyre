// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143244208 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143244208[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_14179a9f0();

extern "C" void sub_1400a44a0() {
    static_object::String(DAT_143244208, str_Keys, sub_14179a9f0);
}
