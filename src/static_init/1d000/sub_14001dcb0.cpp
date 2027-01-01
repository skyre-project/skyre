// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1431dfe28 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1431dfe28[];
extern "C" void sub_14174a840();

extern "C" void sub_14001dcb0() {
    static_object::String(DAT_1431dfe28, "FrustumSwMap", sub_14174a840);
}
