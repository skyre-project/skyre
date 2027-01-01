// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 143204458 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_143204458[];
extern "C" void sub_14178fe30();

extern "C" void sub_14008f8e0() {
    static_object::String(DAT_143204458, "FrustumSwMap", sub_14178fe30);
}
