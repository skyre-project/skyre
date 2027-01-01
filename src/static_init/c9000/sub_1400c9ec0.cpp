// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 14325a558 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_14325a558[];
extern "C" void sub_1417afeb0();

extern "C" void sub_1400c9ec0() {
    static_object::String(DAT_14325a558, "FrustumSwMap", sub_1417afeb0);
}
