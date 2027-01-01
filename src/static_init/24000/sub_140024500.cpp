// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 1431e0bd8 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_1431e0bd8[];
extern "C" void sub_14174e3d0();

extern "C" void sub_140024500() {
    static_object::String(DAT_1431e0bd8, "ZPrePassRegistering", sub_14174e3d0);
}
