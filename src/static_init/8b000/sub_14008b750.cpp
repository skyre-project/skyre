// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143203390 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143203390[];
extern "C" void sub_14178e8f0();

extern "C" void sub_14008b750() {
    static_object::String(DAT_143203390, "ZPrePassRegistering", sub_14178e8f0);
}
