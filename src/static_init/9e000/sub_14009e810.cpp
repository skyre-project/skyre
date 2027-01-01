// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143230688 from "Debug")
#include "static_object.h"

extern "C" char DAT_143230688[];
extern "C" void sub_141797010();

extern "C" void sub_14009e810() {
    static_object::String(DAT_143230688, "Debug", sub_141797010);
}
