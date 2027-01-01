// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1432426e8 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432426e8[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_141798180();

extern "C" void sub_1400a0c30() {
    static_object::String(DAT_1432426e8, str_Keys, sub_141798180);
}
