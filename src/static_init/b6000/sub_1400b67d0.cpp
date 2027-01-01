// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1432562d8 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432562d8[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_1417a5e40();

extern "C" void sub_1400b67d0() {
    static_object::String(DAT_1432562d8, str_Keys, sub_1417a5e40);
}
