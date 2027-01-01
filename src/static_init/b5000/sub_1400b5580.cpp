// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143255e88 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143255e88[];
extern "C" void sub_1417a5450();

extern "C" void sub_1400b5580() {
    static_object::String(DAT_143255e88, "ZPrePassRegistering", sub_1417a5450);
}
