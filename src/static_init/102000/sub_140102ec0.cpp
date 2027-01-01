// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143436108 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143436108[];
extern "C" char desc_1417f0c28[];
extern "C" void sub_1417c3130();

extern "C" void sub_140102ec0() {
    static_object::String(DAT_143436108, desc_1417f0c28, sub_1417c3130);
}
