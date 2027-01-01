// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 143230610 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_143230610[];
extern "C" void sub_1417970d0();

extern "C" void sub_14009ea50() {
    static_object::String(DAT_143230610, "FrustumSwMap", sub_1417970d0);
}
