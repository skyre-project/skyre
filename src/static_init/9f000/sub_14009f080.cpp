// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 1432305a8 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_1432305a8[];
extern "C" void sub_1417972e0();

extern "C" void sub_14009f080() {
    static_object::String(DAT_1432305a8, "ZPrePassRegistering", sub_1417972e0);
}
