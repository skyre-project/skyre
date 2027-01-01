// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143255f90 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_143255f90[];
extern "C" void sub_1417a5160();

extern "C" void sub_1400b4cb0() {
    static_object::String(DAT_143255f90, "Cleanup", sub_1417a5160);
}
