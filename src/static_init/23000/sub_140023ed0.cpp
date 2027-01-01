// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1431e0c40 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1431e0c40[];
extern "C" void sub_14174e1c0();

extern "C" void sub_140023ed0() {
    static_object::String(DAT_1431e0c40, "FrustumSwMap", sub_14174e1c0);
}
