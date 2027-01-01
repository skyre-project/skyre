// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 1431def88 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_1431def88[];
extern "C" void sub_141749120();

extern "C" void sub_14001b5e0() {
    static_object::String(DAT_1431def88, "ZPrePassRegistering", sub_141749120);
}
