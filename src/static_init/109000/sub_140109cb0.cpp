// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 143698dd8 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_143698dd8[];
extern "C" char desc_1417f0c08[];
extern "C" void sub_1417c6ea0();

extern "C" void sub_140109cb0() {
    static_object::String(DAT_143698dd8, desc_1417f0c08, sub_1417c6ea0);
}
