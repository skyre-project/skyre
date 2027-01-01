// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143244058 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143244058[];
extern "C" void sub_141799f90();

extern "C" void sub_1400a2f60() {
    static_object::String(DAT_143244058, "DeferredShadows", sub_141799f90);
}
