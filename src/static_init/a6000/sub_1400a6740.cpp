// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 143244b58 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_143244b58[];
extern "C" void sub_14179cb50();

extern "C" void sub_1400a6740() {
    static_object::String(DAT_143244b58, "FrustumSwMap", sub_14179cb50);
}
