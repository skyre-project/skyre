// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1434867b8 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1434867b8[];
extern "C" char desc_1417f0c08[];
extern "C" void sub_1417c61e0();

extern "C" void sub_1401082a0() {
    static_object::String(DAT_1434867b8, desc_1417f0c08, sub_1417c61e0);
}
