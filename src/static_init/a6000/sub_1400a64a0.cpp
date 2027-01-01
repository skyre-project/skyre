// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143244bf8 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_143244bf8[];
extern "C" void sub_14179ca70();

extern "C" void sub_1400a64a0() {
    static_object::String(DAT_143244bf8, "Cleanup", sub_14179ca70);
}
