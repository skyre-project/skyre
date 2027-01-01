// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1432208e8 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1432208e8[];
extern "C" void sub_1417931a0();

extern "C" void sub_1400977e0() {
    static_object::String(DAT_1432208e8, "FrustumSwMap", sub_1417931a0);
}
