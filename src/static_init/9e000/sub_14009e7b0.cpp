// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1432306b0 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_1432306b0[];
extern "C" void sub_141796ff0();

extern "C" void sub_14009e7b0() {
    static_object::String(DAT_1432306b0, "Cleanup", sub_141796ff0);
}
