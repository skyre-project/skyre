// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 1431dfdc0 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_1431dfdc0[];
extern "C" void sub_14174aa50();

extern "C" void sub_14001e2e0() {
    static_object::String(DAT_1431dfdc0, "ZPrePassRegistering", sub_14174aa50);
}
