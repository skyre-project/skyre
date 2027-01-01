// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1432044f8 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_1432044f8[];
extern "C" void sub_14178fd50();

extern "C" void sub_14008f640() {
    static_object::String(DAT_1432044f8, "Cleanup", sub_14178fd50);
}
