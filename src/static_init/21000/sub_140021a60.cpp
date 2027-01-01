// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 1431e05e8 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_1431e05e8[];
extern "C" void sub_14174c9f0();

extern "C" void sub_140021a60() {
    static_object::String(DAT_1431e05e8, "ZPrePassRegistering", sub_14174c9f0);
}
