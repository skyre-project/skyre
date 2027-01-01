// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1432440e8 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_1432440e8[];
extern "C" void sub_141799f60();

extern "C" void sub_1400a2ed0() {
    static_object::String(DAT_1432440e8, "Cleanup", sub_141799f60);
}
