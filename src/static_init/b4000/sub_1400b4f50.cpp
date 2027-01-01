// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 143255ef0 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_143255ef0[];
extern "C" void sub_1417a5240();

extern "C" void sub_1400b4f50() {
    static_object::String(DAT_143255ef0, "FrustumSwMap", sub_1417a5240);
}
