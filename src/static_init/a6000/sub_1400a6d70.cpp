// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143244af0 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143244af0[];
extern "C" void sub_14179cd60();

extern "C" void sub_1400a6d70() {
    static_object::String(DAT_143244af0, "ZPrePassRegistering", sub_14179cd60);
}
