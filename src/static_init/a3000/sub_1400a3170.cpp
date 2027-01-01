// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 143244048 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_143244048[];
extern "C" void sub_14179a040();

extern "C" void sub_1400a3170() {
    static_object::String(DAT_143244048, "FrustumSwMap", sub_14179a040);
}
